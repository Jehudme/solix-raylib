cmake_minimum_required(VERSION 3.20)
if(POLICY CMP0169)
    cmake_policy(SET CMP0169 OLD)
endif()
project(solix_raylib_vendor C)

set(RAYLIB_VERSION "6.2" CACHE STRING "Raylib release tag")
set(RAYGUI_VERSION "5.0" CACHE STRING "Raygui release tag")
set(BUILD_HOST_PARSER_ONLY OFF CACHE BOOL "Only build the host rlparser tool and extract API JSON")

set(FETCHCONTENT_BASE_DIR "${CMAKE_BINARY_DIR}/_deps")
include(FetchContent)

set(PLATFORM "Desktop" CACHE STRING "" FORCE)
    set(OPENGL_VERSION "3.3" CACHE STRING "" FORCE)

get_filename_component(HOST_RAYLIB_SRC "${CMAKE_CURRENT_SOURCE_DIR}/../../build/.cache/cmake/host/_deps/raylib-src" ABSOLUTE)
if(NOT BUILD_HOST_PARSER_ONLY AND EXISTS "${HOST_RAYLIB_SRC}/src/raylib.h")
    FetchContent_Declare(
        raylib
        SOURCE_DIR "${HOST_RAYLIB_SRC}"
    )
else()
    FetchContent_Declare(
        raylib
        GIT_REPOSITORY https://github.com/raysan5/raylib.git
        GIT_TAG        ${RAYLIB_VERSION}
        GIT_SHALLOW    TRUE
    )
endif()

get_filename_component(HOST_RAYGUI_SRC "${CMAKE_CURRENT_SOURCE_DIR}/../../build/.cache/cmake/host/_deps/raygui-src" ABSOLUTE)
if(NOT BUILD_HOST_PARSER_ONLY AND EXISTS "${HOST_RAYGUI_SRC}/src/raygui.h")
    FetchContent_Declare(
        raygui
        SOURCE_DIR "${HOST_RAYGUI_SRC}"
    )
else()
    FetchContent_Declare(
        raygui
        GIT_REPOSITORY https://github.com/raysan5/raygui.git
        GIT_TAG        ${RAYGUI_VERSION}
        GIT_SHALLOW    TRUE
    )
endif()

if(BUILD_HOST_PARSER_ONLY)
    FetchContent_GetProperties(raylib)
    if(NOT raylib_POPULATED)
        FetchContent_Populate(raylib)
    endif()

    FetchContent_GetProperties(raygui)
    if(NOT raygui_POPULATED)
        FetchContent_Populate(raygui)
    endif()

    if(EXISTS "${raylib_SOURCE_DIR}/tools/rlparser/rlparser.c")
        set(RLPARSER_SOURCE "${raylib_SOURCE_DIR}/tools/rlparser/rlparser.c")
    elseif(EXISTS "${raylib_SOURCE_DIR}/parser/raylib_parser.c")
        set(RLPARSER_SOURCE "${raylib_SOURCE_DIR}/parser/raylib_parser.c")
    else()
        message(FATAL_ERROR "Could not find rlparser source in fetched Raylib repository")
    endif()

    add_executable(rlparser ${RLPARSER_SOURCE})

    if(NOT DEFINED API_OUTPUT_FILE)
        set(API_OUTPUT_FILE "${CMAKE_BINARY_DIR}/api/raylib_api.json")
    endif()

    get_filename_component(API_OUTPUT_DIR "${API_OUTPUT_FILE}" DIRECTORY)
    file(MAKE_DIRECTORY "${API_OUTPUT_DIR}")

    if(NOT DEFINED API_INPUT_HEADER)
        set(API_INPUT_HEADER "${raylib_SOURCE_DIR}/src/raylib.h")
    endif()

    if(NOT DEFINED API_DEFINE_GUARD)
        set(API_DEFINE_GUARD "RLAPI")
    endif()

    add_custom_target(extract_api_json
        COMMAND $<TARGET_FILE:rlparser> -i "${API_INPUT_HEADER}" -o "${API_OUTPUT_FILE}" -f JSON -d "${API_DEFINE_GUARD}"
        COMMAND $<TARGET_FILE:rlparser> -i "${raylib_SOURCE_DIR}/src/rlgl.h" -o "${API_OUTPUT_DIR}/rlgl_api.json" -f JSON -d "RLAPI"
        COMMAND $<TARGET_FILE:rlparser> -i "${raylib_SOURCE_DIR}/src/raymath.h" -o "${API_OUTPUT_DIR}/raymath_api.json" -f JSON -d "RMAPI"
        COMMAND $<TARGET_FILE:rlparser> -i "${raygui_SOURCE_DIR}/src/raygui.h" -o "${API_OUTPUT_DIR}/raygui_api.json" -f JSON -d "RAYGUIAPI"
        DEPENDS rlparser
        WORKING_DIRECTORY "${CMAKE_BINARY_DIR}"
        COMMENT "Extracting C API JSON schemas (raylib, rlgl, raymath, raygui) via rlparser -> ${API_OUTPUT_DIR}"
    )
else()
    set(CMAKE_C_STANDARD 11)
    set(CMAKE_C_STANDARD_REQUIRED ON)
    set(CMAKE_C_EXTENSIONS OFF)

    set(BUILD_EXAMPLES OFF CACHE BOOL "" FORCE)
    set(BUILD_GAMES OFF CACHE BOOL "" FORCE)
    set(BUILD_SHARED_LIBS OFF CACHE BOOL "" FORCE)
    set(CMAKE_POSITION_INDEPENDENT_CODE ON CACHE BOOL "" FORCE)

    set(CMAKE_ARCHIVE_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/lib")

    if(UNIX AND NOT APPLE AND CMAKE_SYSTEM_PROCESSOR MATCHES "x86_64|AMD64")
        add_compile_options(-march=x86-64 -mtune=generic)
    endif()

    FetchContent_MakeAvailable(raylib)

    FetchContent_GetProperties(raygui)
    if(NOT raygui_POPULATED)
        FetchContent_Populate(raygui)
    endif()

    if(DEFINED ENV{SOLIX_FFI_SOURCE_DIR} AND EXISTS "$ENV{SOLIX_FFI_SOURCE_DIR}/CMakeLists.txt")
        file(TO_CMAKE_PATH "$ENV{SOLIX_FFI_SOURCE_DIR}" SOLIX_FFI_LOCAL_DIR)
        FetchContent_Declare(
            solix_ffi
            SOURCE_DIR "${SOLIX_FFI_LOCAL_DIR}"
        )
    else()
        FetchContent_Declare(
            solix_ffi
            GIT_REPOSITORY https://github.com/Jehudme/solix-language.git
            GIT_TAG        dev
            SOURCE_SUBDIR  ffi/c
            GIT_SHALLOW    TRUE
        )
    endif()
    FetchContent_MakeAvailable(solix_ffi)

    add_library(__native_raylib SHARED
        src/raylib_bridge.c
    )
    set_target_properties(__native_raylib PROPERTIES OUTPUT_NAME "__native_raylib")
    target_link_libraries(__native_raylib PRIVATE raylib solix::ffi)
    target_include_directories(__native_raylib PRIVATE
        "${raylib_SOURCE_DIR}/src"
        "${raygui_SOURCE_DIR}/src"
    )
    if(UNIX AND NOT APPLE)
        target_link_libraries(__native_raylib PRIVATE m pthread dl)
    elseif(WIN32)
        target_link_libraries(__native_raylib PRIVATE winmm gdi32)
    elseif(APPLE)
        target_link_libraries(__native_raylib PRIVATE
            "-framework CoreVideo"
            "-framework IOKit"
            "-framework Cocoa"
            "-framework GLUT"
            "-framework OpenGL"
        )
    endif()
endif()
