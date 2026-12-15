/* Auto-generated 1-to-1 C11 native bridge extension for Solix C-API bindings. */
/* Generated via unified Two-Pass IR generator using `solix_ffi.h`. */

#ifndef _POSIX_C_SOURCE
#define _POSIX_C_SOURCE 200809L
#endif

#include "solix_ffi.h"
#include "raylib.h"
#include "rlgl.h"
#include "raymath.h"

#include <stdbool.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>

/* ------------------------------------------------------------------------- */
/* Bit-Packing & Type Conversion Helpers                                     */
/* ------------------------------------------------------------------------- */

static inline uint32_t solix_rl_float_bits(float value) {
    uint32_t bits = 0;
    memcpy(&bits, &value, sizeof(bits));
    return bits;
}

static inline uint64_t solix_rl_double_bits(double value) {
    uint64_t bits = 0;
    memcpy(&bits, &value, sizeof(bits));
    return bits;
}

static inline float solix_rl_bits_to_float_field(uint64_t raw_bits) {
    uint32_t bits32 = (uint32_t)raw_bits;
    float value = 0.0f;
    memcpy(&value, &bits32, sizeof(value));
    return value;
}

static inline float solix_rl_bits_to_float_array(uint64_t raw_bits) {
    if ((raw_bits >> 32) == 0) {
        return solix_rl_bits_to_float_field(raw_bits);
    }
    double decoded = 0.0;
    memcpy(&decoded, &raw_bits, sizeof(decoded));
    return (float)decoded;
}

static inline double solix_rl_bits_to_double(uint64_t raw_bits) {
    double value = 0.0;
    memcpy(&value, &raw_bits, sizeof(value));
    return value;
}

static inline uint64_t solix_rl_f32_as_f64_bits(float value) {
    double wide = (double)value;
    uint64_t bits = 0;
    memcpy(&bits, &wide, sizeof(bits));
    return bits;
}

/* ------------------------------------------------------------------------- */
/* Forward Declarations for Struct Unpack, Pack & Writeback Helpers          */
/* ------------------------------------------------------------------------- */

static void writeback_vector2(void* vm_context, uint32_t addr, const Vector2* val);
static uint32_t pack_vector2(void* vm_context, Vector2 val);
static Vector2 unpack_vector2(void* vm_context, uint32_t addr);
static void writeback_vector3(void* vm_context, uint32_t addr, const Vector3* val);
static uint32_t pack_vector3(void* vm_context, Vector3 val);
static Vector3 unpack_vector3(void* vm_context, uint32_t addr);
static void writeback_vector4(void* vm_context, uint32_t addr, const Vector4* val);
static uint32_t pack_vector4(void* vm_context, Vector4 val);
static Vector4 unpack_vector4(void* vm_context, uint32_t addr);
static void writeback_matrix(void* vm_context, uint32_t addr, const Matrix* val);
static uint32_t pack_matrix(void* vm_context, Matrix val);
static Matrix unpack_matrix(void* vm_context, uint32_t addr);
static void writeback_color(void* vm_context, uint32_t addr, const Color* val);
static uint32_t pack_color(void* vm_context, Color val);
static Color unpack_color(void* vm_context, uint32_t addr);
static void writeback_rectangle(void* vm_context, uint32_t addr, const Rectangle* val);
static uint32_t pack_rectangle(void* vm_context, Rectangle val);
static Rectangle unpack_rectangle(void* vm_context, uint32_t addr);
static void writeback_image(void* vm_context, uint32_t addr, const Image* val);
static uint32_t pack_image(void* vm_context, Image val);
static Image unpack_image(void* vm_context, uint32_t addr);
static void writeback_texture(void* vm_context, uint32_t addr, const Texture* val);
static uint32_t pack_texture(void* vm_context, Texture val);
static Texture unpack_texture(void* vm_context, uint32_t addr);
static void writeback_render_texture(void* vm_context, uint32_t addr, const RenderTexture* val);
static uint32_t pack_render_texture(void* vm_context, RenderTexture val);
static RenderTexture unpack_render_texture(void* vm_context, uint32_t addr);
static void writeback_n_patch_info(void* vm_context, uint32_t addr, const NPatchInfo* val);
static uint32_t pack_n_patch_info(void* vm_context, NPatchInfo val);
static NPatchInfo unpack_n_patch_info(void* vm_context, uint32_t addr);
static void writeback_glyph_info(void* vm_context, uint32_t addr, const GlyphInfo* val);
static uint32_t pack_glyph_info(void* vm_context, GlyphInfo val);
static GlyphInfo unpack_glyph_info(void* vm_context, uint32_t addr);
static void writeback_font(void* vm_context, uint32_t addr, const Font* val);
static uint32_t pack_font(void* vm_context, Font val);
static Font unpack_font(void* vm_context, uint32_t addr);
static void writeback_camera3d(void* vm_context, uint32_t addr, const Camera3D* val);
static uint32_t pack_camera3d(void* vm_context, Camera3D val);
static Camera3D unpack_camera3d(void* vm_context, uint32_t addr);
static void writeback_camera2d(void* vm_context, uint32_t addr, const Camera2D* val);
static uint32_t pack_camera2d(void* vm_context, Camera2D val);
static Camera2D unpack_camera2d(void* vm_context, uint32_t addr);
static void writeback_mesh(void* vm_context, uint32_t addr, const Mesh* val);
static uint32_t pack_mesh(void* vm_context, Mesh val);
static Mesh unpack_mesh(void* vm_context, uint32_t addr);
static void writeback_shader(void* vm_context, uint32_t addr, const Shader* val);
static uint32_t pack_shader(void* vm_context, Shader val);
static Shader unpack_shader(void* vm_context, uint32_t addr);
static void writeback_material_map(void* vm_context, uint32_t addr, const MaterialMap* val);
static uint32_t pack_material_map(void* vm_context, MaterialMap val);
static MaterialMap unpack_material_map(void* vm_context, uint32_t addr);
static void writeback_material(void* vm_context, uint32_t addr, const Material* val);
static uint32_t pack_material(void* vm_context, Material val);
static Material unpack_material(void* vm_context, uint32_t addr);
static void writeback_transform(void* vm_context, uint32_t addr, const Transform* val);
static uint32_t pack_transform(void* vm_context, Transform val);
static Transform unpack_transform(void* vm_context, uint32_t addr);
static void writeback_bone_info(void* vm_context, uint32_t addr, const BoneInfo* val);
static uint32_t pack_bone_info(void* vm_context, BoneInfo val);
static BoneInfo unpack_bone_info(void* vm_context, uint32_t addr);
static void writeback_model_skeleton(void* vm_context, uint32_t addr, const ModelSkeleton* val);
static uint32_t pack_model_skeleton(void* vm_context, ModelSkeleton val);
static ModelSkeleton unpack_model_skeleton(void* vm_context, uint32_t addr);
static void writeback_model(void* vm_context, uint32_t addr, const Model* val);
static uint32_t pack_model(void* vm_context, Model val);
static Model unpack_model(void* vm_context, uint32_t addr);
static void writeback_model_animation(void* vm_context, uint32_t addr, const ModelAnimation* val);
static uint32_t pack_model_animation(void* vm_context, ModelAnimation val);
static ModelAnimation unpack_model_animation(void* vm_context, uint32_t addr);
static void writeback_ray(void* vm_context, uint32_t addr, const Ray* val);
static uint32_t pack_ray(void* vm_context, Ray val);
static Ray unpack_ray(void* vm_context, uint32_t addr);
static void writeback_ray_collision(void* vm_context, uint32_t addr, const RayCollision* val);
static uint32_t pack_ray_collision(void* vm_context, RayCollision val);
static RayCollision unpack_ray_collision(void* vm_context, uint32_t addr);
static void writeback_bounding_box(void* vm_context, uint32_t addr, const BoundingBox* val);
static uint32_t pack_bounding_box(void* vm_context, BoundingBox val);
static BoundingBox unpack_bounding_box(void* vm_context, uint32_t addr);
static void writeback_wave(void* vm_context, uint32_t addr, const Wave* val);
static uint32_t pack_wave(void* vm_context, Wave val);
static Wave unpack_wave(void* vm_context, uint32_t addr);
static void writeback_audio_stream(void* vm_context, uint32_t addr, const AudioStream* val);
static uint32_t pack_audio_stream(void* vm_context, AudioStream val);
static AudioStream unpack_audio_stream(void* vm_context, uint32_t addr);
static void writeback_sound(void* vm_context, uint32_t addr, const Sound* val);
static uint32_t pack_sound(void* vm_context, Sound val);
static Sound unpack_sound(void* vm_context, uint32_t addr);
static void writeback_music(void* vm_context, uint32_t addr, const Music* val);
static uint32_t pack_music(void* vm_context, Music val);
static Music unpack_music(void* vm_context, uint32_t addr);
static void writeback_vr_device_info(void* vm_context, uint32_t addr, const VrDeviceInfo* val);
static uint32_t pack_vr_device_info(void* vm_context, VrDeviceInfo val);
static VrDeviceInfo unpack_vr_device_info(void* vm_context, uint32_t addr);
static void writeback_vr_stereo_config(void* vm_context, uint32_t addr, const VrStereoConfig* val);
static uint32_t pack_vr_stereo_config(void* vm_context, VrStereoConfig val);
static VrStereoConfig unpack_vr_stereo_config(void* vm_context, uint32_t addr);
static void writeback_file_path_list(void* vm_context, uint32_t addr, const FilePathList* val);
static uint32_t pack_file_path_list(void* vm_context, FilePathList val);
static FilePathList unpack_file_path_list(void* vm_context, uint32_t addr);
static void writeback_automation_event(void* vm_context, uint32_t addr, const AutomationEvent* val);
static uint32_t pack_automation_event(void* vm_context, AutomationEvent val);
static AutomationEvent unpack_automation_event(void* vm_context, uint32_t addr);
static void writeback_automation_event_list(void* vm_context, uint32_t addr, const AutomationEventList* val);
static uint32_t pack_automation_event_list(void* vm_context, AutomationEventList val);
static AutomationEventList unpack_automation_event_list(void* vm_context, uint32_t addr);
static void writeback_rl_vertex_buffer(void* vm_context, uint32_t addr, const rlVertexBuffer* val);
static uint32_t pack_rl_vertex_buffer(void* vm_context, rlVertexBuffer val);
static rlVertexBuffer unpack_rl_vertex_buffer(void* vm_context, uint32_t addr);
static void writeback_rl_draw_call(void* vm_context, uint32_t addr, const rlDrawCall* val);
static uint32_t pack_rl_draw_call(void* vm_context, rlDrawCall val);
static rlDrawCall unpack_rl_draw_call(void* vm_context, uint32_t addr);
static void writeback_rl_render_batch(void* vm_context, uint32_t addr, const rlRenderBatch* val);
static uint32_t pack_rl_render_batch(void* vm_context, rlRenderBatch val);
static rlRenderBatch unpack_rl_render_batch(void* vm_context, uint32_t addr);
static void writeback_float3(void* vm_context, uint32_t addr, const float3* val);
static uint32_t pack_float3(void* vm_context, float3 val);
static float3 unpack_float3(void* vm_context, uint32_t addr);
static void writeback_float16(void* vm_context, uint32_t addr, const float16* val);
static uint32_t pack_float16(void* vm_context, float16 val);
static float16 unpack_float16(void* vm_context, uint32_t addr);
static void writeback_quaternion(void* vm_context, uint32_t addr, const Quaternion* val);
static uint32_t pack_quaternion(void* vm_context, Quaternion val);
static Quaternion unpack_quaternion(void* vm_context, uint32_t addr);
static void writeback_texture2d(void* vm_context, uint32_t addr, const Texture2D* val);
static uint32_t pack_texture2d(void* vm_context, Texture2D val);
static Texture2D unpack_texture2d(void* vm_context, uint32_t addr);
static void writeback_texture_cubemap(void* vm_context, uint32_t addr, const TextureCubemap* val);
static uint32_t pack_texture_cubemap(void* vm_context, TextureCubemap val);
static TextureCubemap unpack_texture_cubemap(void* vm_context, uint32_t addr);
static void writeback_render_texture2d(void* vm_context, uint32_t addr, const RenderTexture2D* val);
static uint32_t pack_render_texture2d(void* vm_context, RenderTexture2D val);
static RenderTexture2D unpack_render_texture2d(void* vm_context, uint32_t addr);
static void writeback_camera(void* vm_context, uint32_t addr, const Camera* val);
static uint32_t pack_camera(void* vm_context, Camera val);
static Camera unpack_camera(void* vm_context, uint32_t addr);

/* ------------------------------------------------------------------------- */
/* Struct Unpack, Pack & Writeback Implementations                           */
/* ------------------------------------------------------------------------- */

static void writeback_vector2(void* vm_context, uint32_t addr, const Vector2* val) {
    if (addr == 0 || val == NULL) { return; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return; }
    solix_vm_write_field_u64_by_index(ctx, addr, 0, (uint64_t)solix_rl_float_bits(val->x));
    solix_vm_write_field_u64_by_index(ctx, addr, 1, (uint64_t)solix_rl_float_bits(val->y));
}

static uint32_t pack_vector2(void* vm_context, Vector2 val) {
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return 0; }
    uint32_t q_vtable = solix_vm_get_class_vtable_id(ctx, "raylib::Vector2");
    uint32_t class_vtable_id = (q_vtable != 0) ? q_vtable : solix_vm_get_class_vtable_id(ctx, "Vector2");
    uint32_t addr = solix_vm_alloc_object(ctx, class_vtable_id, 2u);
    if (addr > 0) {
        writeback_vector2(vm_context, addr, &val);
    }
    return addr;
}

static Vector2 unpack_vector2(void* vm_context, uint32_t addr) {
    Vector2 result;
    memset(&result, 0, sizeof(result));
    if (addr == 0) { return result; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return result; }
    result.x = solix_rl_bits_to_float_field(solix_vm_read_field_u64_by_index(ctx, addr, 0));
    result.y = solix_rl_bits_to_float_field(solix_vm_read_field_u64_by_index(ctx, addr, 1));
    return result;
}

static void writeback_vector3(void* vm_context, uint32_t addr, const Vector3* val) {
    if (addr == 0 || val == NULL) { return; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return; }
    solix_vm_write_field_u64_by_index(ctx, addr, 0, (uint64_t)solix_rl_float_bits(val->x));
    solix_vm_write_field_u64_by_index(ctx, addr, 1, (uint64_t)solix_rl_float_bits(val->y));
    solix_vm_write_field_u64_by_index(ctx, addr, 2, (uint64_t)solix_rl_float_bits(val->z));
}

static uint32_t pack_vector3(void* vm_context, Vector3 val) {
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return 0; }
    uint32_t q_vtable = solix_vm_get_class_vtable_id(ctx, "raylib::Vector3");
    uint32_t class_vtable_id = (q_vtable != 0) ? q_vtable : solix_vm_get_class_vtable_id(ctx, "Vector3");
    uint32_t addr = solix_vm_alloc_object(ctx, class_vtable_id, 3u);
    if (addr > 0) {
        writeback_vector3(vm_context, addr, &val);
    }
    return addr;
}

static Vector3 unpack_vector3(void* vm_context, uint32_t addr) {
    Vector3 result;
    memset(&result, 0, sizeof(result));
    if (addr == 0) { return result; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return result; }
    result.x = solix_rl_bits_to_float_field(solix_vm_read_field_u64_by_index(ctx, addr, 0));
    result.y = solix_rl_bits_to_float_field(solix_vm_read_field_u64_by_index(ctx, addr, 1));
    result.z = solix_rl_bits_to_float_field(solix_vm_read_field_u64_by_index(ctx, addr, 2));
    return result;
}

static void writeback_vector4(void* vm_context, uint32_t addr, const Vector4* val) {
    if (addr == 0 || val == NULL) { return; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return; }
    solix_vm_write_field_u64_by_index(ctx, addr, 0, (uint64_t)solix_rl_float_bits(val->x));
    solix_vm_write_field_u64_by_index(ctx, addr, 1, (uint64_t)solix_rl_float_bits(val->y));
    solix_vm_write_field_u64_by_index(ctx, addr, 2, (uint64_t)solix_rl_float_bits(val->z));
    solix_vm_write_field_u64_by_index(ctx, addr, 3, (uint64_t)solix_rl_float_bits(val->w));
}

static uint32_t pack_vector4(void* vm_context, Vector4 val) {
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return 0; }
    uint32_t q_vtable = solix_vm_get_class_vtable_id(ctx, "raylib::Vector4");
    uint32_t class_vtable_id = (q_vtable != 0) ? q_vtable : solix_vm_get_class_vtable_id(ctx, "Vector4");
    uint32_t addr = solix_vm_alloc_object(ctx, class_vtable_id, 4u);
    if (addr > 0) {
        writeback_vector4(vm_context, addr, &val);
    }
    return addr;
}

static Vector4 unpack_vector4(void* vm_context, uint32_t addr) {
    Vector4 result;
    memset(&result, 0, sizeof(result));
    if (addr == 0) { return result; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return result; }
    result.x = solix_rl_bits_to_float_field(solix_vm_read_field_u64_by_index(ctx, addr, 0));
    result.y = solix_rl_bits_to_float_field(solix_vm_read_field_u64_by_index(ctx, addr, 1));
    result.z = solix_rl_bits_to_float_field(solix_vm_read_field_u64_by_index(ctx, addr, 2));
    result.w = solix_rl_bits_to_float_field(solix_vm_read_field_u64_by_index(ctx, addr, 3));
    return result;
}

static void writeback_matrix(void* vm_context, uint32_t addr, const Matrix* val) {
    if (addr == 0 || val == NULL) { return; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return; }
    solix_vm_write_field_u64_by_index(ctx, addr, 0, (uint64_t)solix_rl_float_bits(val->m0));
    solix_vm_write_field_u64_by_index(ctx, addr, 1, (uint64_t)solix_rl_float_bits(val->m4));
    solix_vm_write_field_u64_by_index(ctx, addr, 2, (uint64_t)solix_rl_float_bits(val->m8));
    solix_vm_write_field_u64_by_index(ctx, addr, 3, (uint64_t)solix_rl_float_bits(val->m12));
    solix_vm_write_field_u64_by_index(ctx, addr, 4, (uint64_t)solix_rl_float_bits(val->m1));
    solix_vm_write_field_u64_by_index(ctx, addr, 5, (uint64_t)solix_rl_float_bits(val->m5));
    solix_vm_write_field_u64_by_index(ctx, addr, 6, (uint64_t)solix_rl_float_bits(val->m9));
    solix_vm_write_field_u64_by_index(ctx, addr, 7, (uint64_t)solix_rl_float_bits(val->m13));
    solix_vm_write_field_u64_by_index(ctx, addr, 8, (uint64_t)solix_rl_float_bits(val->m2));
    solix_vm_write_field_u64_by_index(ctx, addr, 9, (uint64_t)solix_rl_float_bits(val->m6));
    solix_vm_write_field_u64_by_index(ctx, addr, 10, (uint64_t)solix_rl_float_bits(val->m10));
    solix_vm_write_field_u64_by_index(ctx, addr, 11, (uint64_t)solix_rl_float_bits(val->m14));
    solix_vm_write_field_u64_by_index(ctx, addr, 12, (uint64_t)solix_rl_float_bits(val->m3));
    solix_vm_write_field_u64_by_index(ctx, addr, 13, (uint64_t)solix_rl_float_bits(val->m7));
    solix_vm_write_field_u64_by_index(ctx, addr, 14, (uint64_t)solix_rl_float_bits(val->m11));
    solix_vm_write_field_u64_by_index(ctx, addr, 15, (uint64_t)solix_rl_float_bits(val->m15));
}

static uint32_t pack_matrix(void* vm_context, Matrix val) {
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return 0; }
    uint32_t q_vtable = solix_vm_get_class_vtable_id(ctx, "raylib::Matrix");
    uint32_t class_vtable_id = (q_vtable != 0) ? q_vtable : solix_vm_get_class_vtable_id(ctx, "Matrix");
    uint32_t addr = solix_vm_alloc_object(ctx, class_vtable_id, 16u);
    if (addr > 0) {
        writeback_matrix(vm_context, addr, &val);
    }
    return addr;
}

static Matrix unpack_matrix(void* vm_context, uint32_t addr) {
    Matrix result;
    memset(&result, 0, sizeof(result));
    if (addr == 0) { return result; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return result; }
    result.m0 = solix_rl_bits_to_float_field(solix_vm_read_field_u64_by_index(ctx, addr, 0));
    result.m4 = solix_rl_bits_to_float_field(solix_vm_read_field_u64_by_index(ctx, addr, 1));
    result.m8 = solix_rl_bits_to_float_field(solix_vm_read_field_u64_by_index(ctx, addr, 2));
    result.m12 = solix_rl_bits_to_float_field(solix_vm_read_field_u64_by_index(ctx, addr, 3));
    result.m1 = solix_rl_bits_to_float_field(solix_vm_read_field_u64_by_index(ctx, addr, 4));
    result.m5 = solix_rl_bits_to_float_field(solix_vm_read_field_u64_by_index(ctx, addr, 5));
    result.m9 = solix_rl_bits_to_float_field(solix_vm_read_field_u64_by_index(ctx, addr, 6));
    result.m13 = solix_rl_bits_to_float_field(solix_vm_read_field_u64_by_index(ctx, addr, 7));
    result.m2 = solix_rl_bits_to_float_field(solix_vm_read_field_u64_by_index(ctx, addr, 8));
    result.m6 = solix_rl_bits_to_float_field(solix_vm_read_field_u64_by_index(ctx, addr, 9));
    result.m10 = solix_rl_bits_to_float_field(solix_vm_read_field_u64_by_index(ctx, addr, 10));
    result.m14 = solix_rl_bits_to_float_field(solix_vm_read_field_u64_by_index(ctx, addr, 11));
    result.m3 = solix_rl_bits_to_float_field(solix_vm_read_field_u64_by_index(ctx, addr, 12));
    result.m7 = solix_rl_bits_to_float_field(solix_vm_read_field_u64_by_index(ctx, addr, 13));
    result.m11 = solix_rl_bits_to_float_field(solix_vm_read_field_u64_by_index(ctx, addr, 14));
    result.m15 = solix_rl_bits_to_float_field(solix_vm_read_field_u64_by_index(ctx, addr, 15));
    return result;
}

static void writeback_color(void* vm_context, uint32_t addr, const Color* val) {
    if (addr == 0 || val == NULL) { return; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return; }
    solix_vm_write_field_u64_by_index(ctx, addr, 0, (uint64_t)val->r);
    solix_vm_write_field_u64_by_index(ctx, addr, 1, (uint64_t)val->g);
    solix_vm_write_field_u64_by_index(ctx, addr, 2, (uint64_t)val->b);
    solix_vm_write_field_u64_by_index(ctx, addr, 3, (uint64_t)val->a);
}

static uint32_t pack_color(void* vm_context, Color val) {
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return 0; }
    uint32_t q_vtable = solix_vm_get_class_vtable_id(ctx, "raylib::Color");
    uint32_t class_vtable_id = (q_vtable != 0) ? q_vtable : solix_vm_get_class_vtable_id(ctx, "Color");
    uint32_t addr = solix_vm_alloc_object(ctx, class_vtable_id, 4u);
    if (addr > 0) {
        writeback_color(vm_context, addr, &val);
    }
    return addr;
}

static Color unpack_color(void* vm_context, uint32_t addr) {
    Color result;
    memset(&result, 0, sizeof(result));
    if (addr == 0) { return result; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return result; }
    result.r = (unsigned char)solix_vm_read_field_u64_by_index(ctx, addr, 0);
    result.g = (unsigned char)solix_vm_read_field_u64_by_index(ctx, addr, 1);
    result.b = (unsigned char)solix_vm_read_field_u64_by_index(ctx, addr, 2);
    result.a = (unsigned char)solix_vm_read_field_u64_by_index(ctx, addr, 3);
    return result;
}

static void writeback_rectangle(void* vm_context, uint32_t addr, const Rectangle* val) {
    if (addr == 0 || val == NULL) { return; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return; }
    solix_vm_write_field_u64_by_index(ctx, addr, 0, (uint64_t)solix_rl_float_bits(val->x));
    solix_vm_write_field_u64_by_index(ctx, addr, 1, (uint64_t)solix_rl_float_bits(val->y));
    solix_vm_write_field_u64_by_index(ctx, addr, 2, (uint64_t)solix_rl_float_bits(val->width));
    solix_vm_write_field_u64_by_index(ctx, addr, 3, (uint64_t)solix_rl_float_bits(val->height));
}

static uint32_t pack_rectangle(void* vm_context, Rectangle val) {
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return 0; }
    uint32_t q_vtable = solix_vm_get_class_vtable_id(ctx, "raylib::Rectangle");
    uint32_t class_vtable_id = (q_vtable != 0) ? q_vtable : solix_vm_get_class_vtable_id(ctx, "Rectangle");
    uint32_t addr = solix_vm_alloc_object(ctx, class_vtable_id, 4u);
    if (addr > 0) {
        writeback_rectangle(vm_context, addr, &val);
    }
    return addr;
}

static Rectangle unpack_rectangle(void* vm_context, uint32_t addr) {
    Rectangle result;
    memset(&result, 0, sizeof(result));
    if (addr == 0) { return result; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return result; }
    result.x = solix_rl_bits_to_float_field(solix_vm_read_field_u64_by_index(ctx, addr, 0));
    result.y = solix_rl_bits_to_float_field(solix_vm_read_field_u64_by_index(ctx, addr, 1));
    result.width = solix_rl_bits_to_float_field(solix_vm_read_field_u64_by_index(ctx, addr, 2));
    result.height = solix_rl_bits_to_float_field(solix_vm_read_field_u64_by_index(ctx, addr, 3));
    return result;
}

static void writeback_image(void* vm_context, uint32_t addr, const Image* val) {
    if (addr == 0 || val == NULL) { return; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return; }
    solix_vm_write_field_u64_by_index(ctx, addr, 0, (uint64_t)(uintptr_t)val->data);
    solix_vm_set_field_i32_by_index(ctx, addr, 1, (int32_t)val->width);
    solix_vm_set_field_i32_by_index(ctx, addr, 2, (int32_t)val->height);
    solix_vm_set_field_i32_by_index(ctx, addr, 3, (int32_t)val->mipmaps);
    solix_vm_set_field_i32_by_index(ctx, addr, 4, (int32_t)val->format);
}

static uint32_t pack_image(void* vm_context, Image val) {
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return 0; }
    uint32_t q_vtable = solix_vm_get_class_vtable_id(ctx, "raylib::Image");
    uint32_t class_vtable_id = (q_vtable != 0) ? q_vtable : solix_vm_get_class_vtable_id(ctx, "Image");
    uint32_t addr = solix_vm_alloc_object(ctx, class_vtable_id, 5u);
    if (addr > 0) {
        writeback_image(vm_context, addr, &val);
    }
    return addr;
}

static Image unpack_image(void* vm_context, uint32_t addr) {
    Image result;
    memset(&result, 0, sizeof(result));
    if (addr == 0) { return result; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return result; }
    result.data = (void *)(uintptr_t)solix_vm_read_field_u64_by_index(ctx, addr, 0);
    result.width = (int)solix_vm_get_field_i32_by_index(ctx, addr, 1);
    result.height = (int)solix_vm_get_field_i32_by_index(ctx, addr, 2);
    result.mipmaps = (int)solix_vm_get_field_i32_by_index(ctx, addr, 3);
    result.format = (int)solix_vm_get_field_i32_by_index(ctx, addr, 4);
    return result;
}

static void writeback_texture(void* vm_context, uint32_t addr, const Texture* val) {
    if (addr == 0 || val == NULL) { return; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return; }
    solix_vm_write_field_u64_by_index(ctx, addr, 0, (uint64_t)val->id);
    solix_vm_set_field_i32_by_index(ctx, addr, 1, (int32_t)val->width);
    solix_vm_set_field_i32_by_index(ctx, addr, 2, (int32_t)val->height);
    solix_vm_set_field_i32_by_index(ctx, addr, 3, (int32_t)val->mipmaps);
    solix_vm_set_field_i32_by_index(ctx, addr, 4, (int32_t)val->format);
}

static uint32_t pack_texture(void* vm_context, Texture val) {
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return 0; }
    uint32_t q_vtable = solix_vm_get_class_vtable_id(ctx, "raylib::Texture");
    uint32_t class_vtable_id = (q_vtable != 0) ? q_vtable : solix_vm_get_class_vtable_id(ctx, "Texture");
    uint32_t addr = solix_vm_alloc_object(ctx, class_vtable_id, 5u);
    if (addr > 0) {
        writeback_texture(vm_context, addr, &val);
    }
    return addr;
}

static Texture unpack_texture(void* vm_context, uint32_t addr) {
    Texture result;
    memset(&result, 0, sizeof(result));
    if (addr == 0) { return result; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return result; }
    result.id = (unsigned int)solix_vm_read_field_u64_by_index(ctx, addr, 0);
    result.width = (int)solix_vm_get_field_i32_by_index(ctx, addr, 1);
    result.height = (int)solix_vm_get_field_i32_by_index(ctx, addr, 2);
    result.mipmaps = (int)solix_vm_get_field_i32_by_index(ctx, addr, 3);
    result.format = (int)solix_vm_get_field_i32_by_index(ctx, addr, 4);
    return result;
}

static void writeback_render_texture(void* vm_context, uint32_t addr, const RenderTexture* val) {
    if (addr == 0 || val == NULL) { return; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return; }
    solix_vm_write_field_u64_by_index(ctx, addr, 0, (uint64_t)val->id);
    uint32_t existing_child_1 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 1);
    if (existing_child_1 > 0) {
        writeback_texture(vm_context, existing_child_1, &val->texture);
    } else {
        uint32_t child_1 = pack_texture(vm_context, val->texture);
        solix_vm_write_field_u64_by_index(ctx, addr, 1, (uint64_t)child_1);
    }
    uint32_t existing_child_2 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 2);
    if (existing_child_2 > 0) {
        writeback_texture(vm_context, existing_child_2, &val->depth);
    } else {
        uint32_t child_2 = pack_texture(vm_context, val->depth);
        solix_vm_write_field_u64_by_index(ctx, addr, 2, (uint64_t)child_2);
    }
}

static uint32_t pack_render_texture(void* vm_context, RenderTexture val) {
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return 0; }
    uint32_t q_vtable = solix_vm_get_class_vtable_id(ctx, "raylib::RenderTexture");
    uint32_t class_vtable_id = (q_vtable != 0) ? q_vtable : solix_vm_get_class_vtable_id(ctx, "RenderTexture");
    uint32_t addr = solix_vm_alloc_object(ctx, class_vtable_id, 3u);
    if (addr > 0) {
        writeback_render_texture(vm_context, addr, &val);
    }
    return addr;
}

static RenderTexture unpack_render_texture(void* vm_context, uint32_t addr) {
    RenderTexture result;
    memset(&result, 0, sizeof(result));
    if (addr == 0) { return result; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return result; }
    result.id = (unsigned int)solix_vm_read_field_u64_by_index(ctx, addr, 0);
    result.texture = unpack_texture(vm_context, (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 1));
    result.depth = unpack_texture(vm_context, (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 2));
    return result;
}

static void writeback_n_patch_info(void* vm_context, uint32_t addr, const NPatchInfo* val) {
    if (addr == 0 || val == NULL) { return; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return; }
    uint32_t existing_child_0 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 0);
    if (existing_child_0 > 0) {
        writeback_rectangle(vm_context, existing_child_0, &val->source);
    } else {
        uint32_t child_0 = pack_rectangle(vm_context, val->source);
        solix_vm_write_field_u64_by_index(ctx, addr, 0, (uint64_t)child_0);
    }
    solix_vm_set_field_i32_by_index(ctx, addr, 1, (int32_t)val->left);
    solix_vm_set_field_i32_by_index(ctx, addr, 2, (int32_t)val->top);
    solix_vm_set_field_i32_by_index(ctx, addr, 3, (int32_t)val->right);
    solix_vm_set_field_i32_by_index(ctx, addr, 4, (int32_t)val->bottom);
    solix_vm_set_field_i32_by_index(ctx, addr, 5, (int32_t)val->layout);
}

static uint32_t pack_n_patch_info(void* vm_context, NPatchInfo val) {
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return 0; }
    uint32_t q_vtable = solix_vm_get_class_vtable_id(ctx, "raylib::NPatchInfo");
    uint32_t class_vtable_id = (q_vtable != 0) ? q_vtable : solix_vm_get_class_vtable_id(ctx, "NPatchInfo");
    uint32_t addr = solix_vm_alloc_object(ctx, class_vtable_id, 6u);
    if (addr > 0) {
        writeback_n_patch_info(vm_context, addr, &val);
    }
    return addr;
}

static NPatchInfo unpack_n_patch_info(void* vm_context, uint32_t addr) {
    NPatchInfo result;
    memset(&result, 0, sizeof(result));
    if (addr == 0) { return result; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return result; }
    result.source = unpack_rectangle(vm_context, (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 0));
    result.left = (int)solix_vm_get_field_i32_by_index(ctx, addr, 1);
    result.top = (int)solix_vm_get_field_i32_by_index(ctx, addr, 2);
    result.right = (int)solix_vm_get_field_i32_by_index(ctx, addr, 3);
    result.bottom = (int)solix_vm_get_field_i32_by_index(ctx, addr, 4);
    result.layout = (int)solix_vm_get_field_i32_by_index(ctx, addr, 5);
    return result;
}

static void writeback_glyph_info(void* vm_context, uint32_t addr, const GlyphInfo* val) {
    if (addr == 0 || val == NULL) { return; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return; }
    solix_vm_set_field_i32_by_index(ctx, addr, 0, (int32_t)val->value);
    solix_vm_set_field_i32_by_index(ctx, addr, 1, (int32_t)val->offsetX);
    solix_vm_set_field_i32_by_index(ctx, addr, 2, (int32_t)val->offsetY);
    solix_vm_set_field_i32_by_index(ctx, addr, 3, (int32_t)val->advanceX);
    uint32_t existing_child_4 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 4);
    if (existing_child_4 > 0) {
        writeback_image(vm_context, existing_child_4, &val->image);
    } else {
        uint32_t child_4 = pack_image(vm_context, val->image);
        solix_vm_write_field_u64_by_index(ctx, addr, 4, (uint64_t)child_4);
    }
}

static uint32_t pack_glyph_info(void* vm_context, GlyphInfo val) {
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return 0; }
    uint32_t q_vtable = solix_vm_get_class_vtable_id(ctx, "raylib::GlyphInfo");
    uint32_t class_vtable_id = (q_vtable != 0) ? q_vtable : solix_vm_get_class_vtable_id(ctx, "GlyphInfo");
    uint32_t addr = solix_vm_alloc_object(ctx, class_vtable_id, 5u);
    if (addr > 0) {
        writeback_glyph_info(vm_context, addr, &val);
    }
    return addr;
}

static GlyphInfo unpack_glyph_info(void* vm_context, uint32_t addr) {
    GlyphInfo result;
    memset(&result, 0, sizeof(result));
    if (addr == 0) { return result; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return result; }
    result.value = (int)solix_vm_get_field_i32_by_index(ctx, addr, 0);
    result.offsetX = (int)solix_vm_get_field_i32_by_index(ctx, addr, 1);
    result.offsetY = (int)solix_vm_get_field_i32_by_index(ctx, addr, 2);
    result.advanceX = (int)solix_vm_get_field_i32_by_index(ctx, addr, 3);
    result.image = unpack_image(vm_context, (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 4));
    return result;
}

static void writeback_font(void* vm_context, uint32_t addr, const Font* val) {
    if (addr == 0 || val == NULL) { return; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return; }
    solix_vm_set_field_i32_by_index(ctx, addr, 0, (int32_t)val->baseSize);
    solix_vm_set_field_i32_by_index(ctx, addr, 1, (int32_t)val->glyphCount);
    solix_vm_set_field_i32_by_index(ctx, addr, 2, (int32_t)val->glyphPadding);
    uint32_t existing_child_3 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 3);
    if (existing_child_3 > 0) {
        writeback_texture(vm_context, existing_child_3, &val->texture);
    } else {
        uint32_t child_3 = pack_texture(vm_context, val->texture);
        solix_vm_write_field_u64_by_index(ctx, addr, 3, (uint64_t)child_3);
    }
    solix_vm_write_field_u64_by_index(ctx, addr, 4, (uint64_t)(uintptr_t)val->recs);
    solix_vm_write_field_u64_by_index(ctx, addr, 5, (uint64_t)(uintptr_t)val->glyphs);
}

static uint32_t pack_font(void* vm_context, Font val) {
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return 0; }
    uint32_t q_vtable = solix_vm_get_class_vtable_id(ctx, "raylib::Font");
    uint32_t class_vtable_id = (q_vtable != 0) ? q_vtable : solix_vm_get_class_vtable_id(ctx, "Font");
    uint32_t addr = solix_vm_alloc_object(ctx, class_vtable_id, 6u);
    if (addr > 0) {
        writeback_font(vm_context, addr, &val);
    }
    return addr;
}

static Font unpack_font(void* vm_context, uint32_t addr) {
    Font result;
    memset(&result, 0, sizeof(result));
    if (addr == 0) { return result; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return result; }
    result.baseSize = (int)solix_vm_get_field_i32_by_index(ctx, addr, 0);
    result.glyphCount = (int)solix_vm_get_field_i32_by_index(ctx, addr, 1);
    result.glyphPadding = (int)solix_vm_get_field_i32_by_index(ctx, addr, 2);
    result.texture = unpack_texture(vm_context, (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 3));
    result.recs = (Rectangle *)(uintptr_t)solix_vm_read_field_u64_by_index(ctx, addr, 4);
    result.glyphs = (GlyphInfo *)(uintptr_t)solix_vm_read_field_u64_by_index(ctx, addr, 5);
    return result;
}

static void writeback_camera3d(void* vm_context, uint32_t addr, const Camera3D* val) {
    if (addr == 0 || val == NULL) { return; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return; }
    uint32_t existing_child_0 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 0);
    if (existing_child_0 > 0) {
        writeback_vector3(vm_context, existing_child_0, &val->position);
    } else {
        uint32_t child_0 = pack_vector3(vm_context, val->position);
        solix_vm_write_field_u64_by_index(ctx, addr, 0, (uint64_t)child_0);
    }
    uint32_t existing_child_1 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 1);
    if (existing_child_1 > 0) {
        writeback_vector3(vm_context, existing_child_1, &val->target);
    } else {
        uint32_t child_1 = pack_vector3(vm_context, val->target);
        solix_vm_write_field_u64_by_index(ctx, addr, 1, (uint64_t)child_1);
    }
    uint32_t existing_child_2 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 2);
    if (existing_child_2 > 0) {
        writeback_vector3(vm_context, existing_child_2, &val->up);
    } else {
        uint32_t child_2 = pack_vector3(vm_context, val->up);
        solix_vm_write_field_u64_by_index(ctx, addr, 2, (uint64_t)child_2);
    }
    solix_vm_write_field_u64_by_index(ctx, addr, 3, (uint64_t)solix_rl_float_bits(val->fovy));
    solix_vm_set_field_i32_by_index(ctx, addr, 4, (int32_t)val->projection);
}

static uint32_t pack_camera3d(void* vm_context, Camera3D val) {
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return 0; }
    uint32_t q_vtable = solix_vm_get_class_vtable_id(ctx, "raylib::Camera3D");
    uint32_t class_vtable_id = (q_vtable != 0) ? q_vtable : solix_vm_get_class_vtable_id(ctx, "Camera3D");
    uint32_t addr = solix_vm_alloc_object(ctx, class_vtable_id, 5u);
    if (addr > 0) {
        writeback_camera3d(vm_context, addr, &val);
    }
    return addr;
}

static Camera3D unpack_camera3d(void* vm_context, uint32_t addr) {
    Camera3D result;
    memset(&result, 0, sizeof(result));
    if (addr == 0) { return result; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return result; }
    result.position = unpack_vector3(vm_context, (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 0));
    result.target = unpack_vector3(vm_context, (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 1));
    result.up = unpack_vector3(vm_context, (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 2));
    result.fovy = solix_rl_bits_to_float_field(solix_vm_read_field_u64_by_index(ctx, addr, 3));
    result.projection = (int)solix_vm_get_field_i32_by_index(ctx, addr, 4);
    return result;
}

static void writeback_camera2d(void* vm_context, uint32_t addr, const Camera2D* val) {
    if (addr == 0 || val == NULL) { return; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return; }
    uint32_t existing_child_0 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 0);
    if (existing_child_0 > 0) {
        writeback_vector2(vm_context, existing_child_0, &val->offset);
    } else {
        uint32_t child_0 = pack_vector2(vm_context, val->offset);
        solix_vm_write_field_u64_by_index(ctx, addr, 0, (uint64_t)child_0);
    }
    uint32_t existing_child_1 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 1);
    if (existing_child_1 > 0) {
        writeback_vector2(vm_context, existing_child_1, &val->target);
    } else {
        uint32_t child_1 = pack_vector2(vm_context, val->target);
        solix_vm_write_field_u64_by_index(ctx, addr, 1, (uint64_t)child_1);
    }
    solix_vm_write_field_u64_by_index(ctx, addr, 2, (uint64_t)solix_rl_float_bits(val->rotation));
    solix_vm_write_field_u64_by_index(ctx, addr, 3, (uint64_t)solix_rl_float_bits(val->zoom));
}

static uint32_t pack_camera2d(void* vm_context, Camera2D val) {
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return 0; }
    uint32_t q_vtable = solix_vm_get_class_vtable_id(ctx, "raylib::Camera2D");
    uint32_t class_vtable_id = (q_vtable != 0) ? q_vtable : solix_vm_get_class_vtable_id(ctx, "Camera2D");
    uint32_t addr = solix_vm_alloc_object(ctx, class_vtable_id, 4u);
    if (addr > 0) {
        writeback_camera2d(vm_context, addr, &val);
    }
    return addr;
}

static Camera2D unpack_camera2d(void* vm_context, uint32_t addr) {
    Camera2D result;
    memset(&result, 0, sizeof(result));
    if (addr == 0) { return result; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return result; }
    result.offset = unpack_vector2(vm_context, (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 0));
    result.target = unpack_vector2(vm_context, (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 1));
    result.rotation = solix_rl_bits_to_float_field(solix_vm_read_field_u64_by_index(ctx, addr, 2));
    result.zoom = solix_rl_bits_to_float_field(solix_vm_read_field_u64_by_index(ctx, addr, 3));
    return result;
}

static void writeback_mesh(void* vm_context, uint32_t addr, const Mesh* val) {
    if (addr == 0 || val == NULL) { return; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return; }
    solix_vm_set_field_i32_by_index(ctx, addr, 0, (int32_t)val->vertexCount);
    solix_vm_set_field_i32_by_index(ctx, addr, 1, (int32_t)val->triangleCount);
    solix_vm_write_field_u64_by_index(ctx, addr, 2, (uint64_t)(uintptr_t)val->vertices);
    solix_vm_write_field_u64_by_index(ctx, addr, 3, (uint64_t)(uintptr_t)val->texcoords);
    solix_vm_write_field_u64_by_index(ctx, addr, 4, (uint64_t)(uintptr_t)val->texcoords2);
    solix_vm_write_field_u64_by_index(ctx, addr, 5, (uint64_t)(uintptr_t)val->normals);
    solix_vm_write_field_u64_by_index(ctx, addr, 6, (uint64_t)(uintptr_t)val->tangents);
    solix_vm_write_field_u64_by_index(ctx, addr, 7, (uint64_t)(uintptr_t)val->colors);
    solix_vm_write_field_u64_by_index(ctx, addr, 8, (uint64_t)(uintptr_t)val->indices);
    solix_vm_set_field_i32_by_index(ctx, addr, 9, (int32_t)val->boneCount);
    solix_vm_write_field_u64_by_index(ctx, addr, 10, (uint64_t)(uintptr_t)val->boneIndices);
    solix_vm_write_field_u64_by_index(ctx, addr, 11, (uint64_t)(uintptr_t)val->boneWeights);
    solix_vm_write_field_u64_by_index(ctx, addr, 12, (uint64_t)(uintptr_t)val->animVertices);
    solix_vm_write_field_u64_by_index(ctx, addr, 13, (uint64_t)(uintptr_t)val->animNormals);
    solix_vm_write_field_u64_by_index(ctx, addr, 14, (uint64_t)val->vaoId);
    solix_vm_write_field_u64_by_index(ctx, addr, 15, (uint64_t)(uintptr_t)val->vboId);
}

static uint32_t pack_mesh(void* vm_context, Mesh val) {
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return 0; }
    uint32_t q_vtable = solix_vm_get_class_vtable_id(ctx, "raylib::Mesh");
    uint32_t class_vtable_id = (q_vtable != 0) ? q_vtable : solix_vm_get_class_vtable_id(ctx, "Mesh");
    uint32_t addr = solix_vm_alloc_object(ctx, class_vtable_id, 16u);
    if (addr > 0) {
        writeback_mesh(vm_context, addr, &val);
    }
    return addr;
}

static Mesh unpack_mesh(void* vm_context, uint32_t addr) {
    Mesh result;
    memset(&result, 0, sizeof(result));
    if (addr == 0) { return result; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return result; }
    result.vertexCount = (int)solix_vm_get_field_i32_by_index(ctx, addr, 0);
    result.triangleCount = (int)solix_vm_get_field_i32_by_index(ctx, addr, 1);
    result.vertices = (float *)(uintptr_t)solix_vm_read_field_u64_by_index(ctx, addr, 2);
    result.texcoords = (float *)(uintptr_t)solix_vm_read_field_u64_by_index(ctx, addr, 3);
    result.texcoords2 = (float *)(uintptr_t)solix_vm_read_field_u64_by_index(ctx, addr, 4);
    result.normals = (float *)(uintptr_t)solix_vm_read_field_u64_by_index(ctx, addr, 5);
    result.tangents = (float *)(uintptr_t)solix_vm_read_field_u64_by_index(ctx, addr, 6);
    result.colors = (unsigned char *)(uintptr_t)solix_vm_read_field_u64_by_index(ctx, addr, 7);
    result.indices = (unsigned short *)(uintptr_t)solix_vm_read_field_u64_by_index(ctx, addr, 8);
    result.boneCount = (int)solix_vm_get_field_i32_by_index(ctx, addr, 9);
    result.boneIndices = (unsigned char *)(uintptr_t)solix_vm_read_field_u64_by_index(ctx, addr, 10);
    result.boneWeights = (float *)(uintptr_t)solix_vm_read_field_u64_by_index(ctx, addr, 11);
    result.animVertices = (float *)(uintptr_t)solix_vm_read_field_u64_by_index(ctx, addr, 12);
    result.animNormals = (float *)(uintptr_t)solix_vm_read_field_u64_by_index(ctx, addr, 13);
    result.vaoId = (unsigned int)solix_vm_read_field_u64_by_index(ctx, addr, 14);
    result.vboId = (unsigned int *)(uintptr_t)solix_vm_read_field_u64_by_index(ctx, addr, 15);
    return result;
}

static void writeback_shader(void* vm_context, uint32_t addr, const Shader* val) {
    if (addr == 0 || val == NULL) { return; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return; }
    solix_vm_write_field_u64_by_index(ctx, addr, 0, (uint64_t)val->id);
    solix_vm_write_field_u64_by_index(ctx, addr, 1, (uint64_t)(uintptr_t)val->locs);
}

static uint32_t pack_shader(void* vm_context, Shader val) {
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return 0; }
    uint32_t q_vtable = solix_vm_get_class_vtable_id(ctx, "raylib::Shader");
    uint32_t class_vtable_id = (q_vtable != 0) ? q_vtable : solix_vm_get_class_vtable_id(ctx, "Shader");
    uint32_t addr = solix_vm_alloc_object(ctx, class_vtable_id, 2u);
    if (addr > 0) {
        writeback_shader(vm_context, addr, &val);
    }
    return addr;
}

static Shader unpack_shader(void* vm_context, uint32_t addr) {
    Shader result;
    memset(&result, 0, sizeof(result));
    if (addr == 0) { return result; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return result; }
    result.id = (unsigned int)solix_vm_read_field_u64_by_index(ctx, addr, 0);
    result.locs = (int *)(uintptr_t)solix_vm_read_field_u64_by_index(ctx, addr, 1);
    return result;
}

static void writeback_material_map(void* vm_context, uint32_t addr, const MaterialMap* val) {
    if (addr == 0 || val == NULL) { return; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return; }
    uint32_t existing_child_0 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 0);
    if (existing_child_0 > 0) {
        writeback_texture(vm_context, existing_child_0, &val->texture);
    } else {
        uint32_t child_0 = pack_texture(vm_context, val->texture);
        solix_vm_write_field_u64_by_index(ctx, addr, 0, (uint64_t)child_0);
    }
    uint32_t existing_child_1 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 1);
    if (existing_child_1 > 0) {
        writeback_color(vm_context, existing_child_1, &val->color);
    } else {
        uint32_t child_1 = pack_color(vm_context, val->color);
        solix_vm_write_field_u64_by_index(ctx, addr, 1, (uint64_t)child_1);
    }
    solix_vm_write_field_u64_by_index(ctx, addr, 2, (uint64_t)solix_rl_float_bits(val->value));
}

static uint32_t pack_material_map(void* vm_context, MaterialMap val) {
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return 0; }
    uint32_t q_vtable = solix_vm_get_class_vtable_id(ctx, "raylib::MaterialMap");
    uint32_t class_vtable_id = (q_vtable != 0) ? q_vtable : solix_vm_get_class_vtable_id(ctx, "MaterialMap");
    uint32_t addr = solix_vm_alloc_object(ctx, class_vtable_id, 3u);
    if (addr > 0) {
        writeback_material_map(vm_context, addr, &val);
    }
    return addr;
}

static MaterialMap unpack_material_map(void* vm_context, uint32_t addr) {
    MaterialMap result;
    memset(&result, 0, sizeof(result));
    if (addr == 0) { return result; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return result; }
    result.texture = unpack_texture(vm_context, (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 0));
    result.color = unpack_color(vm_context, (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 1));
    result.value = solix_rl_bits_to_float_field(solix_vm_read_field_u64_by_index(ctx, addr, 2));
    return result;
}

static void writeback_material(void* vm_context, uint32_t addr, const Material* val) {
    if (addr == 0 || val == NULL) { return; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return; }
    uint32_t existing_child_0 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 0);
    if (existing_child_0 > 0) {
        writeback_shader(vm_context, existing_child_0, &val->shader);
    } else {
        uint32_t child_0 = pack_shader(vm_context, val->shader);
        solix_vm_write_field_u64_by_index(ctx, addr, 0, (uint64_t)child_0);
    }
    solix_vm_write_field_u64_by_index(ctx, addr, 1, (uint64_t)(uintptr_t)val->maps);
    uint32_t existing_arr_2 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 2);
    uint32_t arr_addr_2 = (existing_arr_2 > 0 && solix_vm_array_len(ctx, existing_arr_2) == 4u) ? existing_arr_2 : solix_vm_alloc_array(ctx, 4u, SOLIX_ARRAY_TAG_F32);
    if (arr_addr_2 != 0) {
        for (uint32_t elem_idx = 0; elem_idx < 4u; elem_idx++) {
            solix_vm_array_set_u64(ctx, arr_addr_2, elem_idx, solix_rl_f32_as_f64_bits(val->params[elem_idx]));
        }
        if (arr_addr_2 != existing_arr_2) {
            solix_vm_write_field_u64_by_index(ctx, addr, 2, (uint64_t)arr_addr_2);
        }
    }
}

static uint32_t pack_material(void* vm_context, Material val) {
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return 0; }
    uint32_t q_vtable = solix_vm_get_class_vtable_id(ctx, "raylib::Material");
    uint32_t class_vtable_id = (q_vtable != 0) ? q_vtable : solix_vm_get_class_vtable_id(ctx, "Material");
    uint32_t addr = solix_vm_alloc_object(ctx, class_vtable_id, 3u);
    if (addr > 0) {
        writeback_material(vm_context, addr, &val);
    }
    return addr;
}

static Material unpack_material(void* vm_context, uint32_t addr) {
    Material result;
    memset(&result, 0, sizeof(result));
    if (addr == 0) { return result; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return result; }
    result.shader = unpack_shader(vm_context, (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 0));
    result.maps = (MaterialMap *)(uintptr_t)solix_vm_read_field_u64_by_index(ctx, addr, 1);
    uint32_t arr_addr_2 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 2);
    if (arr_addr_2 > 0) {
        uint32_t arr_len = solix_vm_array_len(ctx, arr_addr_2);
        if (arr_len > 4u) { arr_len = 4u; }
        for (uint32_t elem_idx = 0; elem_idx < arr_len; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_2, elem_idx);
            result.params[elem_idx] = solix_rl_bits_to_float_array(raw_val);
        }
    }
    return result;
}

static void writeback_transform(void* vm_context, uint32_t addr, const Transform* val) {
    if (addr == 0 || val == NULL) { return; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return; }
    uint32_t existing_child_0 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 0);
    if (existing_child_0 > 0) {
        writeback_vector3(vm_context, existing_child_0, &val->translation);
    } else {
        uint32_t child_0 = pack_vector3(vm_context, val->translation);
        solix_vm_write_field_u64_by_index(ctx, addr, 0, (uint64_t)child_0);
    }
    uint32_t existing_child_1 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 1);
    if (existing_child_1 > 0) {
        writeback_vector4(vm_context, existing_child_1, &val->rotation);
    } else {
        uint32_t child_1 = pack_vector4(vm_context, val->rotation);
        solix_vm_write_field_u64_by_index(ctx, addr, 1, (uint64_t)child_1);
    }
    uint32_t existing_child_2 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 2);
    if (existing_child_2 > 0) {
        writeback_vector3(vm_context, existing_child_2, &val->scale);
    } else {
        uint32_t child_2 = pack_vector3(vm_context, val->scale);
        solix_vm_write_field_u64_by_index(ctx, addr, 2, (uint64_t)child_2);
    }
}

static uint32_t pack_transform(void* vm_context, Transform val) {
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return 0; }
    uint32_t q_vtable = solix_vm_get_class_vtable_id(ctx, "raylib::Transform");
    uint32_t class_vtable_id = (q_vtable != 0) ? q_vtable : solix_vm_get_class_vtable_id(ctx, "Transform");
    uint32_t addr = solix_vm_alloc_object(ctx, class_vtable_id, 3u);
    if (addr > 0) {
        writeback_transform(vm_context, addr, &val);
    }
    return addr;
}

static Transform unpack_transform(void* vm_context, uint32_t addr) {
    Transform result;
    memset(&result, 0, sizeof(result));
    if (addr == 0) { return result; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return result; }
    result.translation = unpack_vector3(vm_context, (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 0));
    result.rotation = unpack_vector4(vm_context, (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 1));
    result.scale = unpack_vector3(vm_context, (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 2));
    return result;
}

static void writeback_bone_info(void* vm_context, uint32_t addr, const BoneInfo* val) {
    if (addr == 0 || val == NULL) { return; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return; }
    size_t str_len_0 = 0;
    while (str_len_0 < 32u && val->name[str_len_0] != '\0') {
        str_len_0++;
    }
    uint32_t str_addr_0 = solix_vm_alloc_string_len(ctx, val->name, (uint32_t)str_len_0);
    if (str_addr_0 != 0) {
        solix_vm_write_field_u64_by_index(ctx, addr, 0, (uint64_t)str_addr_0);
    }
    solix_vm_set_field_i32_by_index(ctx, addr, 1, (int32_t)val->parent);
}

static uint32_t pack_bone_info(void* vm_context, BoneInfo val) {
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return 0; }
    uint32_t q_vtable = solix_vm_get_class_vtable_id(ctx, "raylib::BoneInfo");
    uint32_t class_vtable_id = (q_vtable != 0) ? q_vtable : solix_vm_get_class_vtable_id(ctx, "BoneInfo");
    uint32_t addr = solix_vm_alloc_object(ctx, class_vtable_id, 2u);
    if (addr > 0) {
        writeback_bone_info(vm_context, addr, &val);
    }
    return addr;
}

static BoneInfo unpack_bone_info(void* vm_context, uint32_t addr) {
    BoneInfo result;
    memset(&result, 0, sizeof(result));
    if (addr == 0) { return result; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return result; }
    uint32_t str_addr_0 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 0);
    if (str_addr_0 > 0 && 32u > 0u) {
        uint32_t max_copy = (32u > 0u) ? (32u - 1u) : 0u;
        uint32_t read_len = solix_vm_read_bytes(ctx, str_addr_0, (uint8_t*)result.name, max_copy);
        if (read_len > max_copy) { read_len = max_copy; }
        result.name[read_len] = '\0';
    }
    result.parent = (int)solix_vm_get_field_i32_by_index(ctx, addr, 1);
    return result;
}

static void writeback_model_skeleton(void* vm_context, uint32_t addr, const ModelSkeleton* val) {
    if (addr == 0 || val == NULL) { return; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return; }
    solix_vm_write_field_u64_by_index(ctx, addr, 0, (uint64_t)val->boneCount);
    solix_vm_write_field_u64_by_index(ctx, addr, 1, (uint64_t)(uintptr_t)val->bones);
    solix_vm_write_field_u64_by_index(ctx, addr, 2, (uint64_t)(uintptr_t)val->bindPose);
}

static uint32_t pack_model_skeleton(void* vm_context, ModelSkeleton val) {
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return 0; }
    uint32_t q_vtable = solix_vm_get_class_vtable_id(ctx, "raylib::ModelSkeleton");
    uint32_t class_vtable_id = (q_vtable != 0) ? q_vtable : solix_vm_get_class_vtable_id(ctx, "ModelSkeleton");
    uint32_t addr = solix_vm_alloc_object(ctx, class_vtable_id, 3u);
    if (addr > 0) {
        writeback_model_skeleton(vm_context, addr, &val);
    }
    return addr;
}

static ModelSkeleton unpack_model_skeleton(void* vm_context, uint32_t addr) {
    ModelSkeleton result;
    memset(&result, 0, sizeof(result));
    if (addr == 0) { return result; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return result; }
    result.boneCount = (unsigned int)solix_vm_read_field_u64_by_index(ctx, addr, 0);
    result.bones = (BoneInfo *)(uintptr_t)solix_vm_read_field_u64_by_index(ctx, addr, 1);
    result.bindPose = (ModelAnimPose)(uintptr_t)solix_vm_read_field_u64_by_index(ctx, addr, 2);
    return result;
}

static void writeback_model(void* vm_context, uint32_t addr, const Model* val) {
    if (addr == 0 || val == NULL) { return; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return; }
    uint32_t existing_child_0 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 0);
    if (existing_child_0 > 0) {
        writeback_matrix(vm_context, existing_child_0, &val->transform);
    } else {
        uint32_t child_0 = pack_matrix(vm_context, val->transform);
        solix_vm_write_field_u64_by_index(ctx, addr, 0, (uint64_t)child_0);
    }
    solix_vm_set_field_i32_by_index(ctx, addr, 1, (int32_t)val->meshCount);
    solix_vm_set_field_i32_by_index(ctx, addr, 2, (int32_t)val->materialCount);
    solix_vm_write_field_u64_by_index(ctx, addr, 3, (uint64_t)(uintptr_t)val->meshes);
    solix_vm_write_field_u64_by_index(ctx, addr, 4, (uint64_t)(uintptr_t)val->materials);
    solix_vm_write_field_u64_by_index(ctx, addr, 5, (uint64_t)(uintptr_t)val->meshMaterial);
    uint32_t existing_child_6 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 6);
    if (existing_child_6 > 0) {
        writeback_model_skeleton(vm_context, existing_child_6, &val->skeleton);
    } else {
        uint32_t child_6 = pack_model_skeleton(vm_context, val->skeleton);
        solix_vm_write_field_u64_by_index(ctx, addr, 6, (uint64_t)child_6);
    }
    solix_vm_write_field_u64_by_index(ctx, addr, 7, (uint64_t)(uintptr_t)val->currentPose);
    solix_vm_write_field_u64_by_index(ctx, addr, 8, (uint64_t)(uintptr_t)val->boneMatrices);
}

static uint32_t pack_model(void* vm_context, Model val) {
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return 0; }
    uint32_t q_vtable = solix_vm_get_class_vtable_id(ctx, "raylib::Model");
    uint32_t class_vtable_id = (q_vtable != 0) ? q_vtable : solix_vm_get_class_vtable_id(ctx, "Model");
    uint32_t addr = solix_vm_alloc_object(ctx, class_vtable_id, 9u);
    if (addr > 0) {
        writeback_model(vm_context, addr, &val);
    }
    return addr;
}

static Model unpack_model(void* vm_context, uint32_t addr) {
    Model result;
    memset(&result, 0, sizeof(result));
    if (addr == 0) { return result; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return result; }
    result.transform = unpack_matrix(vm_context, (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 0));
    result.meshCount = (int)solix_vm_get_field_i32_by_index(ctx, addr, 1);
    result.materialCount = (int)solix_vm_get_field_i32_by_index(ctx, addr, 2);
    result.meshes = (Mesh *)(uintptr_t)solix_vm_read_field_u64_by_index(ctx, addr, 3);
    result.materials = (Material *)(uintptr_t)solix_vm_read_field_u64_by_index(ctx, addr, 4);
    result.meshMaterial = (int *)(uintptr_t)solix_vm_read_field_u64_by_index(ctx, addr, 5);
    result.skeleton = unpack_model_skeleton(vm_context, (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 6));
    result.currentPose = (ModelAnimPose)(uintptr_t)solix_vm_read_field_u64_by_index(ctx, addr, 7);
    result.boneMatrices = (Matrix *)(uintptr_t)solix_vm_read_field_u64_by_index(ctx, addr, 8);
    return result;
}

static void writeback_model_animation(void* vm_context, uint32_t addr, const ModelAnimation* val) {
    if (addr == 0 || val == NULL) { return; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return; }
    size_t str_len_0 = 0;
    while (str_len_0 < 32u && val->name[str_len_0] != '\0') {
        str_len_0++;
    }
    uint32_t str_addr_0 = solix_vm_alloc_string_len(ctx, val->name, (uint32_t)str_len_0);
    if (str_addr_0 != 0) {
        solix_vm_write_field_u64_by_index(ctx, addr, 0, (uint64_t)str_addr_0);
    }
    solix_vm_write_field_u64_by_index(ctx, addr, 1, (uint64_t)val->boneCount);
    solix_vm_set_field_i32_by_index(ctx, addr, 2, (int32_t)val->keyframeCount);
    solix_vm_write_field_u64_by_index(ctx, addr, 3, (uint64_t)(uintptr_t)val->keyframePoses);
}

static uint32_t pack_model_animation(void* vm_context, ModelAnimation val) {
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return 0; }
    uint32_t q_vtable = solix_vm_get_class_vtable_id(ctx, "raylib::ModelAnimation");
    uint32_t class_vtable_id = (q_vtable != 0) ? q_vtable : solix_vm_get_class_vtable_id(ctx, "ModelAnimation");
    uint32_t addr = solix_vm_alloc_object(ctx, class_vtable_id, 4u);
    if (addr > 0) {
        writeback_model_animation(vm_context, addr, &val);
    }
    return addr;
}

static ModelAnimation unpack_model_animation(void* vm_context, uint32_t addr) {
    ModelAnimation result;
    memset(&result, 0, sizeof(result));
    if (addr == 0) { return result; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return result; }
    uint32_t str_addr_0 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 0);
    if (str_addr_0 > 0 && 32u > 0u) {
        uint32_t max_copy = (32u > 0u) ? (32u - 1u) : 0u;
        uint32_t read_len = solix_vm_read_bytes(ctx, str_addr_0, (uint8_t*)result.name, max_copy);
        if (read_len > max_copy) { read_len = max_copy; }
        result.name[read_len] = '\0';
    }
    result.boneCount = (unsigned int)solix_vm_read_field_u64_by_index(ctx, addr, 1);
    result.keyframeCount = (int)solix_vm_get_field_i32_by_index(ctx, addr, 2);
    result.keyframePoses = (ModelAnimPose *)(uintptr_t)solix_vm_read_field_u64_by_index(ctx, addr, 3);
    return result;
}

static void writeback_ray(void* vm_context, uint32_t addr, const Ray* val) {
    if (addr == 0 || val == NULL) { return; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return; }
    uint32_t existing_child_0 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 0);
    if (existing_child_0 > 0) {
        writeback_vector3(vm_context, existing_child_0, &val->position);
    } else {
        uint32_t child_0 = pack_vector3(vm_context, val->position);
        solix_vm_write_field_u64_by_index(ctx, addr, 0, (uint64_t)child_0);
    }
    uint32_t existing_child_1 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 1);
    if (existing_child_1 > 0) {
        writeback_vector3(vm_context, existing_child_1, &val->direction);
    } else {
        uint32_t child_1 = pack_vector3(vm_context, val->direction);
        solix_vm_write_field_u64_by_index(ctx, addr, 1, (uint64_t)child_1);
    }
}

static uint32_t pack_ray(void* vm_context, Ray val) {
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return 0; }
    uint32_t q_vtable = solix_vm_get_class_vtable_id(ctx, "raylib::Ray");
    uint32_t class_vtable_id = (q_vtable != 0) ? q_vtable : solix_vm_get_class_vtable_id(ctx, "Ray");
    uint32_t addr = solix_vm_alloc_object(ctx, class_vtable_id, 2u);
    if (addr > 0) {
        writeback_ray(vm_context, addr, &val);
    }
    return addr;
}

static Ray unpack_ray(void* vm_context, uint32_t addr) {
    Ray result;
    memset(&result, 0, sizeof(result));
    if (addr == 0) { return result; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return result; }
    result.position = unpack_vector3(vm_context, (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 0));
    result.direction = unpack_vector3(vm_context, (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 1));
    return result;
}

static void writeback_ray_collision(void* vm_context, uint32_t addr, const RayCollision* val) {
    if (addr == 0 || val == NULL) { return; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return; }
    solix_vm_set_field_i32_by_index(ctx, addr, 0, val->hit ? 1 : 0);
    solix_vm_write_field_u64_by_index(ctx, addr, 1, (uint64_t)solix_rl_float_bits(val->distance));
    uint32_t existing_child_2 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 2);
    if (existing_child_2 > 0) {
        writeback_vector3(vm_context, existing_child_2, &val->point);
    } else {
        uint32_t child_2 = pack_vector3(vm_context, val->point);
        solix_vm_write_field_u64_by_index(ctx, addr, 2, (uint64_t)child_2);
    }
    uint32_t existing_child_3 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 3);
    if (existing_child_3 > 0) {
        writeback_vector3(vm_context, existing_child_3, &val->normal);
    } else {
        uint32_t child_3 = pack_vector3(vm_context, val->normal);
        solix_vm_write_field_u64_by_index(ctx, addr, 3, (uint64_t)child_3);
    }
}

static uint32_t pack_ray_collision(void* vm_context, RayCollision val) {
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return 0; }
    uint32_t q_vtable = solix_vm_get_class_vtable_id(ctx, "raylib::RayCollision");
    uint32_t class_vtable_id = (q_vtable != 0) ? q_vtable : solix_vm_get_class_vtable_id(ctx, "RayCollision");
    uint32_t addr = solix_vm_alloc_object(ctx, class_vtable_id, 4u);
    if (addr > 0) {
        writeback_ray_collision(vm_context, addr, &val);
    }
    return addr;
}

static RayCollision unpack_ray_collision(void* vm_context, uint32_t addr) {
    RayCollision result;
    memset(&result, 0, sizeof(result));
    if (addr == 0) { return result; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return result; }
    result.hit = solix_vm_get_field_i32_by_index(ctx, addr, 0) != 0;
    result.distance = solix_rl_bits_to_float_field(solix_vm_read_field_u64_by_index(ctx, addr, 1));
    result.point = unpack_vector3(vm_context, (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 2));
    result.normal = unpack_vector3(vm_context, (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 3));
    return result;
}

static void writeback_bounding_box(void* vm_context, uint32_t addr, const BoundingBox* val) {
    if (addr == 0 || val == NULL) { return; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return; }
    uint32_t existing_child_0 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 0);
    if (existing_child_0 > 0) {
        writeback_vector3(vm_context, existing_child_0, &val->min);
    } else {
        uint32_t child_0 = pack_vector3(vm_context, val->min);
        solix_vm_write_field_u64_by_index(ctx, addr, 0, (uint64_t)child_0);
    }
    uint32_t existing_child_1 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 1);
    if (existing_child_1 > 0) {
        writeback_vector3(vm_context, existing_child_1, &val->max);
    } else {
        uint32_t child_1 = pack_vector3(vm_context, val->max);
        solix_vm_write_field_u64_by_index(ctx, addr, 1, (uint64_t)child_1);
    }
}

static uint32_t pack_bounding_box(void* vm_context, BoundingBox val) {
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return 0; }
    uint32_t q_vtable = solix_vm_get_class_vtable_id(ctx, "raylib::BoundingBox");
    uint32_t class_vtable_id = (q_vtable != 0) ? q_vtable : solix_vm_get_class_vtable_id(ctx, "BoundingBox");
    uint32_t addr = solix_vm_alloc_object(ctx, class_vtable_id, 2u);
    if (addr > 0) {
        writeback_bounding_box(vm_context, addr, &val);
    }
    return addr;
}

static BoundingBox unpack_bounding_box(void* vm_context, uint32_t addr) {
    BoundingBox result;
    memset(&result, 0, sizeof(result));
    if (addr == 0) { return result; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return result; }
    result.min = unpack_vector3(vm_context, (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 0));
    result.max = unpack_vector3(vm_context, (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 1));
    return result;
}

static void writeback_wave(void* vm_context, uint32_t addr, const Wave* val) {
    if (addr == 0 || val == NULL) { return; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return; }
    solix_vm_write_field_u64_by_index(ctx, addr, 0, (uint64_t)val->frameCount);
    solix_vm_write_field_u64_by_index(ctx, addr, 1, (uint64_t)val->sampleRate);
    solix_vm_write_field_u64_by_index(ctx, addr, 2, (uint64_t)val->sampleSize);
    solix_vm_write_field_u64_by_index(ctx, addr, 3, (uint64_t)val->channels);
    solix_vm_write_field_u64_by_index(ctx, addr, 4, (uint64_t)(uintptr_t)val->data);
}

static uint32_t pack_wave(void* vm_context, Wave val) {
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return 0; }
    uint32_t q_vtable = solix_vm_get_class_vtable_id(ctx, "raylib::Wave");
    uint32_t class_vtable_id = (q_vtable != 0) ? q_vtable : solix_vm_get_class_vtable_id(ctx, "Wave");
    uint32_t addr = solix_vm_alloc_object(ctx, class_vtable_id, 5u);
    if (addr > 0) {
        writeback_wave(vm_context, addr, &val);
    }
    return addr;
}

static Wave unpack_wave(void* vm_context, uint32_t addr) {
    Wave result;
    memset(&result, 0, sizeof(result));
    if (addr == 0) { return result; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return result; }
    result.frameCount = (unsigned int)solix_vm_read_field_u64_by_index(ctx, addr, 0);
    result.sampleRate = (unsigned int)solix_vm_read_field_u64_by_index(ctx, addr, 1);
    result.sampleSize = (unsigned int)solix_vm_read_field_u64_by_index(ctx, addr, 2);
    result.channels = (unsigned int)solix_vm_read_field_u64_by_index(ctx, addr, 3);
    result.data = (void *)(uintptr_t)solix_vm_read_field_u64_by_index(ctx, addr, 4);
    return result;
}

static void writeback_audio_stream(void* vm_context, uint32_t addr, const AudioStream* val) {
    if (addr == 0 || val == NULL) { return; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return; }
    solix_vm_write_field_u64_by_index(ctx, addr, 0, (uint64_t)(uintptr_t)val->buffer);
    solix_vm_write_field_u64_by_index(ctx, addr, 1, (uint64_t)(uintptr_t)val->processor);
    solix_vm_write_field_u64_by_index(ctx, addr, 2, (uint64_t)val->sampleRate);
    solix_vm_write_field_u64_by_index(ctx, addr, 3, (uint64_t)val->sampleSize);
    solix_vm_write_field_u64_by_index(ctx, addr, 4, (uint64_t)val->channels);
}

static uint32_t pack_audio_stream(void* vm_context, AudioStream val) {
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return 0; }
    uint32_t q_vtable = solix_vm_get_class_vtable_id(ctx, "raylib::AudioStream");
    uint32_t class_vtable_id = (q_vtable != 0) ? q_vtable : solix_vm_get_class_vtable_id(ctx, "AudioStream");
    uint32_t addr = solix_vm_alloc_object(ctx, class_vtable_id, 5u);
    if (addr > 0) {
        writeback_audio_stream(vm_context, addr, &val);
    }
    return addr;
}

static AudioStream unpack_audio_stream(void* vm_context, uint32_t addr) {
    AudioStream result;
    memset(&result, 0, sizeof(result));
    if (addr == 0) { return result; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return result; }
    result.buffer = (rAudioBuffer *)(uintptr_t)solix_vm_read_field_u64_by_index(ctx, addr, 0);
    result.processor = (rAudioProcessor *)(uintptr_t)solix_vm_read_field_u64_by_index(ctx, addr, 1);
    result.sampleRate = (unsigned int)solix_vm_read_field_u64_by_index(ctx, addr, 2);
    result.sampleSize = (unsigned int)solix_vm_read_field_u64_by_index(ctx, addr, 3);
    result.channels = (unsigned int)solix_vm_read_field_u64_by_index(ctx, addr, 4);
    return result;
}

static void writeback_sound(void* vm_context, uint32_t addr, const Sound* val) {
    if (addr == 0 || val == NULL) { return; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return; }
    uint32_t existing_child_0 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 0);
    if (existing_child_0 > 0) {
        writeback_audio_stream(vm_context, existing_child_0, &val->stream);
    } else {
        uint32_t child_0 = pack_audio_stream(vm_context, val->stream);
        solix_vm_write_field_u64_by_index(ctx, addr, 0, (uint64_t)child_0);
    }
    solix_vm_write_field_u64_by_index(ctx, addr, 1, (uint64_t)val->frameCount);
}

static uint32_t pack_sound(void* vm_context, Sound val) {
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return 0; }
    uint32_t q_vtable = solix_vm_get_class_vtable_id(ctx, "raylib::Sound");
    uint32_t class_vtable_id = (q_vtable != 0) ? q_vtable : solix_vm_get_class_vtable_id(ctx, "Sound");
    uint32_t addr = solix_vm_alloc_object(ctx, class_vtable_id, 2u);
    if (addr > 0) {
        writeback_sound(vm_context, addr, &val);
    }
    return addr;
}

static Sound unpack_sound(void* vm_context, uint32_t addr) {
    Sound result;
    memset(&result, 0, sizeof(result));
    if (addr == 0) { return result; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return result; }
    result.stream = unpack_audio_stream(vm_context, (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 0));
    result.frameCount = (unsigned int)solix_vm_read_field_u64_by_index(ctx, addr, 1);
    return result;
}

static void writeback_music(void* vm_context, uint32_t addr, const Music* val) {
    if (addr == 0 || val == NULL) { return; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return; }
    uint32_t existing_child_0 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 0);
    if (existing_child_0 > 0) {
        writeback_audio_stream(vm_context, existing_child_0, &val->stream);
    } else {
        uint32_t child_0 = pack_audio_stream(vm_context, val->stream);
        solix_vm_write_field_u64_by_index(ctx, addr, 0, (uint64_t)child_0);
    }
    solix_vm_write_field_u64_by_index(ctx, addr, 1, (uint64_t)val->frameCount);
    solix_vm_set_field_i32_by_index(ctx, addr, 2, val->looping ? 1 : 0);
    solix_vm_set_field_i32_by_index(ctx, addr, 3, (int32_t)val->ctxType);
    solix_vm_write_field_u64_by_index(ctx, addr, 4, (uint64_t)(uintptr_t)val->ctxData);
}

static uint32_t pack_music(void* vm_context, Music val) {
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return 0; }
    uint32_t q_vtable = solix_vm_get_class_vtable_id(ctx, "raylib::Music");
    uint32_t class_vtable_id = (q_vtable != 0) ? q_vtable : solix_vm_get_class_vtable_id(ctx, "Music");
    uint32_t addr = solix_vm_alloc_object(ctx, class_vtable_id, 5u);
    if (addr > 0) {
        writeback_music(vm_context, addr, &val);
    }
    return addr;
}

static Music unpack_music(void* vm_context, uint32_t addr) {
    Music result;
    memset(&result, 0, sizeof(result));
    if (addr == 0) { return result; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return result; }
    result.stream = unpack_audio_stream(vm_context, (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 0));
    result.frameCount = (unsigned int)solix_vm_read_field_u64_by_index(ctx, addr, 1);
    result.looping = solix_vm_get_field_i32_by_index(ctx, addr, 2) != 0;
    result.ctxType = (int)solix_vm_get_field_i32_by_index(ctx, addr, 3);
    result.ctxData = (void *)(uintptr_t)solix_vm_read_field_u64_by_index(ctx, addr, 4);
    return result;
}

static void writeback_vr_device_info(void* vm_context, uint32_t addr, const VrDeviceInfo* val) {
    if (addr == 0 || val == NULL) { return; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return; }
    solix_vm_set_field_i32_by_index(ctx, addr, 0, (int32_t)val->hResolution);
    solix_vm_set_field_i32_by_index(ctx, addr, 1, (int32_t)val->vResolution);
    solix_vm_write_field_u64_by_index(ctx, addr, 2, (uint64_t)solix_rl_float_bits(val->hScreenSize));
    solix_vm_write_field_u64_by_index(ctx, addr, 3, (uint64_t)solix_rl_float_bits(val->vScreenSize));
    solix_vm_write_field_u64_by_index(ctx, addr, 4, (uint64_t)solix_rl_float_bits(val->eyeToScreenDistance));
    solix_vm_write_field_u64_by_index(ctx, addr, 5, (uint64_t)solix_rl_float_bits(val->lensSeparationDistance));
    solix_vm_write_field_u64_by_index(ctx, addr, 6, (uint64_t)solix_rl_float_bits(val->interpupillaryDistance));
    uint32_t existing_arr_7 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 7);
    uint32_t arr_addr_7 = (existing_arr_7 > 0 && solix_vm_array_len(ctx, existing_arr_7) == 4u) ? existing_arr_7 : solix_vm_alloc_array(ctx, 4u, SOLIX_ARRAY_TAG_F32);
    if (arr_addr_7 != 0) {
        for (uint32_t elem_idx = 0; elem_idx < 4u; elem_idx++) {
            solix_vm_array_set_u64(ctx, arr_addr_7, elem_idx, solix_rl_f32_as_f64_bits(val->lensDistortionValues[elem_idx]));
        }
        if (arr_addr_7 != existing_arr_7) {
            solix_vm_write_field_u64_by_index(ctx, addr, 7, (uint64_t)arr_addr_7);
        }
    }
    uint32_t existing_arr_8 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 8);
    uint32_t arr_addr_8 = (existing_arr_8 > 0 && solix_vm_array_len(ctx, existing_arr_8) == 4u) ? existing_arr_8 : solix_vm_alloc_array(ctx, 4u, SOLIX_ARRAY_TAG_F32);
    if (arr_addr_8 != 0) {
        for (uint32_t elem_idx = 0; elem_idx < 4u; elem_idx++) {
            solix_vm_array_set_u64(ctx, arr_addr_8, elem_idx, solix_rl_f32_as_f64_bits(val->chromaAbCorrection[elem_idx]));
        }
        if (arr_addr_8 != existing_arr_8) {
            solix_vm_write_field_u64_by_index(ctx, addr, 8, (uint64_t)arr_addr_8);
        }
    }
}

static uint32_t pack_vr_device_info(void* vm_context, VrDeviceInfo val) {
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return 0; }
    uint32_t q_vtable = solix_vm_get_class_vtable_id(ctx, "raylib::VrDeviceInfo");
    uint32_t class_vtable_id = (q_vtable != 0) ? q_vtable : solix_vm_get_class_vtable_id(ctx, "VrDeviceInfo");
    uint32_t addr = solix_vm_alloc_object(ctx, class_vtable_id, 9u);
    if (addr > 0) {
        writeback_vr_device_info(vm_context, addr, &val);
    }
    return addr;
}

static VrDeviceInfo unpack_vr_device_info(void* vm_context, uint32_t addr) {
    VrDeviceInfo result;
    memset(&result, 0, sizeof(result));
    if (addr == 0) { return result; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return result; }
    result.hResolution = (int)solix_vm_get_field_i32_by_index(ctx, addr, 0);
    result.vResolution = (int)solix_vm_get_field_i32_by_index(ctx, addr, 1);
    result.hScreenSize = solix_rl_bits_to_float_field(solix_vm_read_field_u64_by_index(ctx, addr, 2));
    result.vScreenSize = solix_rl_bits_to_float_field(solix_vm_read_field_u64_by_index(ctx, addr, 3));
    result.eyeToScreenDistance = solix_rl_bits_to_float_field(solix_vm_read_field_u64_by_index(ctx, addr, 4));
    result.lensSeparationDistance = solix_rl_bits_to_float_field(solix_vm_read_field_u64_by_index(ctx, addr, 5));
    result.interpupillaryDistance = solix_rl_bits_to_float_field(solix_vm_read_field_u64_by_index(ctx, addr, 6));
    uint32_t arr_addr_7 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 7);
    if (arr_addr_7 > 0) {
        uint32_t arr_len = solix_vm_array_len(ctx, arr_addr_7);
        if (arr_len > 4u) { arr_len = 4u; }
        for (uint32_t elem_idx = 0; elem_idx < arr_len; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_7, elem_idx);
            result.lensDistortionValues[elem_idx] = solix_rl_bits_to_float_array(raw_val);
        }
    }
    uint32_t arr_addr_8 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 8);
    if (arr_addr_8 > 0) {
        uint32_t arr_len = solix_vm_array_len(ctx, arr_addr_8);
        if (arr_len > 4u) { arr_len = 4u; }
        for (uint32_t elem_idx = 0; elem_idx < arr_len; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_8, elem_idx);
            result.chromaAbCorrection[elem_idx] = solix_rl_bits_to_float_array(raw_val);
        }
    }
    return result;
}

static void writeback_vr_stereo_config(void* vm_context, uint32_t addr, const VrStereoConfig* val) {
    if (addr == 0 || val == NULL) { return; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return; }
    uint32_t existing_arr_0 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 0);
    uint32_t arr_addr_0 = (existing_arr_0 > 0 && solix_vm_array_len(ctx, existing_arr_0) == 2u) ? existing_arr_0 : solix_vm_alloc_array(ctx, 2u, SOLIX_ARRAY_TAG_REF);
    if (arr_addr_0 != 0) {
        for (uint32_t elem_idx = 0; elem_idx < 2u; elem_idx++) {
            uint32_t existing_child = (uint32_t)solix_vm_array_get_u64(ctx, arr_addr_0, elem_idx);
            if (existing_child > 0) {
                writeback_matrix(vm_context, existing_child, &val->projection[elem_idx]);
            } else {
                uint32_t child_addr = pack_matrix(vm_context, val->projection[elem_idx]);
                solix_vm_array_set_u64(ctx, arr_addr_0, elem_idx, (uint64_t)child_addr);
            }
        }
        if (arr_addr_0 != existing_arr_0) {
            solix_vm_write_field_u64_by_index(ctx, addr, 0, (uint64_t)arr_addr_0);
        }
    }
    uint32_t existing_arr_1 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 1);
    uint32_t arr_addr_1 = (existing_arr_1 > 0 && solix_vm_array_len(ctx, existing_arr_1) == 2u) ? existing_arr_1 : solix_vm_alloc_array(ctx, 2u, SOLIX_ARRAY_TAG_REF);
    if (arr_addr_1 != 0) {
        for (uint32_t elem_idx = 0; elem_idx < 2u; elem_idx++) {
            uint32_t existing_child = (uint32_t)solix_vm_array_get_u64(ctx, arr_addr_1, elem_idx);
            if (existing_child > 0) {
                writeback_matrix(vm_context, existing_child, &val->viewOffset[elem_idx]);
            } else {
                uint32_t child_addr = pack_matrix(vm_context, val->viewOffset[elem_idx]);
                solix_vm_array_set_u64(ctx, arr_addr_1, elem_idx, (uint64_t)child_addr);
            }
        }
        if (arr_addr_1 != existing_arr_1) {
            solix_vm_write_field_u64_by_index(ctx, addr, 1, (uint64_t)arr_addr_1);
        }
    }
    uint32_t existing_arr_2 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 2);
    uint32_t arr_addr_2 = (existing_arr_2 > 0 && solix_vm_array_len(ctx, existing_arr_2) == 2u) ? existing_arr_2 : solix_vm_alloc_array(ctx, 2u, SOLIX_ARRAY_TAG_F32);
    if (arr_addr_2 != 0) {
        for (uint32_t elem_idx = 0; elem_idx < 2u; elem_idx++) {
            solix_vm_array_set_u64(ctx, arr_addr_2, elem_idx, solix_rl_f32_as_f64_bits(val->leftLensCenter[elem_idx]));
        }
        if (arr_addr_2 != existing_arr_2) {
            solix_vm_write_field_u64_by_index(ctx, addr, 2, (uint64_t)arr_addr_2);
        }
    }
    uint32_t existing_arr_3 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 3);
    uint32_t arr_addr_3 = (existing_arr_3 > 0 && solix_vm_array_len(ctx, existing_arr_3) == 2u) ? existing_arr_3 : solix_vm_alloc_array(ctx, 2u, SOLIX_ARRAY_TAG_F32);
    if (arr_addr_3 != 0) {
        for (uint32_t elem_idx = 0; elem_idx < 2u; elem_idx++) {
            solix_vm_array_set_u64(ctx, arr_addr_3, elem_idx, solix_rl_f32_as_f64_bits(val->rightLensCenter[elem_idx]));
        }
        if (arr_addr_3 != existing_arr_3) {
            solix_vm_write_field_u64_by_index(ctx, addr, 3, (uint64_t)arr_addr_3);
        }
    }
    uint32_t existing_arr_4 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 4);
    uint32_t arr_addr_4 = (existing_arr_4 > 0 && solix_vm_array_len(ctx, existing_arr_4) == 2u) ? existing_arr_4 : solix_vm_alloc_array(ctx, 2u, SOLIX_ARRAY_TAG_F32);
    if (arr_addr_4 != 0) {
        for (uint32_t elem_idx = 0; elem_idx < 2u; elem_idx++) {
            solix_vm_array_set_u64(ctx, arr_addr_4, elem_idx, solix_rl_f32_as_f64_bits(val->leftScreenCenter[elem_idx]));
        }
        if (arr_addr_4 != existing_arr_4) {
            solix_vm_write_field_u64_by_index(ctx, addr, 4, (uint64_t)arr_addr_4);
        }
    }
    uint32_t existing_arr_5 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 5);
    uint32_t arr_addr_5 = (existing_arr_5 > 0 && solix_vm_array_len(ctx, existing_arr_5) == 2u) ? existing_arr_5 : solix_vm_alloc_array(ctx, 2u, SOLIX_ARRAY_TAG_F32);
    if (arr_addr_5 != 0) {
        for (uint32_t elem_idx = 0; elem_idx < 2u; elem_idx++) {
            solix_vm_array_set_u64(ctx, arr_addr_5, elem_idx, solix_rl_f32_as_f64_bits(val->rightScreenCenter[elem_idx]));
        }
        if (arr_addr_5 != existing_arr_5) {
            solix_vm_write_field_u64_by_index(ctx, addr, 5, (uint64_t)arr_addr_5);
        }
    }
    uint32_t existing_arr_6 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 6);
    uint32_t arr_addr_6 = (existing_arr_6 > 0 && solix_vm_array_len(ctx, existing_arr_6) == 2u) ? existing_arr_6 : solix_vm_alloc_array(ctx, 2u, SOLIX_ARRAY_TAG_F32);
    if (arr_addr_6 != 0) {
        for (uint32_t elem_idx = 0; elem_idx < 2u; elem_idx++) {
            solix_vm_array_set_u64(ctx, arr_addr_6, elem_idx, solix_rl_f32_as_f64_bits(val->scale[elem_idx]));
        }
        if (arr_addr_6 != existing_arr_6) {
            solix_vm_write_field_u64_by_index(ctx, addr, 6, (uint64_t)arr_addr_6);
        }
    }
    uint32_t existing_arr_7 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 7);
    uint32_t arr_addr_7 = (existing_arr_7 > 0 && solix_vm_array_len(ctx, existing_arr_7) == 2u) ? existing_arr_7 : solix_vm_alloc_array(ctx, 2u, SOLIX_ARRAY_TAG_F32);
    if (arr_addr_7 != 0) {
        for (uint32_t elem_idx = 0; elem_idx < 2u; elem_idx++) {
            solix_vm_array_set_u64(ctx, arr_addr_7, elem_idx, solix_rl_f32_as_f64_bits(val->scaleIn[elem_idx]));
        }
        if (arr_addr_7 != existing_arr_7) {
            solix_vm_write_field_u64_by_index(ctx, addr, 7, (uint64_t)arr_addr_7);
        }
    }
}

static uint32_t pack_vr_stereo_config(void* vm_context, VrStereoConfig val) {
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return 0; }
    uint32_t q_vtable = solix_vm_get_class_vtable_id(ctx, "raylib::VrStereoConfig");
    uint32_t class_vtable_id = (q_vtable != 0) ? q_vtable : solix_vm_get_class_vtable_id(ctx, "VrStereoConfig");
    uint32_t addr = solix_vm_alloc_object(ctx, class_vtable_id, 8u);
    if (addr > 0) {
        writeback_vr_stereo_config(vm_context, addr, &val);
    }
    return addr;
}

static VrStereoConfig unpack_vr_stereo_config(void* vm_context, uint32_t addr) {
    VrStereoConfig result;
    memset(&result, 0, sizeof(result));
    if (addr == 0) { return result; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return result; }
    uint32_t arr_addr_0 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 0);
    if (arr_addr_0 > 0) {
        uint32_t arr_len = solix_vm_array_len(ctx, arr_addr_0);
        if (arr_len > 2u) { arr_len = 2u; }
        for (uint32_t elem_idx = 0; elem_idx < arr_len; elem_idx++) {
            uint32_t child_addr = (uint32_t)solix_vm_array_get_u64(ctx, arr_addr_0, elem_idx);
            result.projection[elem_idx] = unpack_matrix(vm_context, child_addr);
        }
    }
    uint32_t arr_addr_1 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 1);
    if (arr_addr_1 > 0) {
        uint32_t arr_len = solix_vm_array_len(ctx, arr_addr_1);
        if (arr_len > 2u) { arr_len = 2u; }
        for (uint32_t elem_idx = 0; elem_idx < arr_len; elem_idx++) {
            uint32_t child_addr = (uint32_t)solix_vm_array_get_u64(ctx, arr_addr_1, elem_idx);
            result.viewOffset[elem_idx] = unpack_matrix(vm_context, child_addr);
        }
    }
    uint32_t arr_addr_2 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 2);
    if (arr_addr_2 > 0) {
        uint32_t arr_len = solix_vm_array_len(ctx, arr_addr_2);
        if (arr_len > 2u) { arr_len = 2u; }
        for (uint32_t elem_idx = 0; elem_idx < arr_len; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_2, elem_idx);
            result.leftLensCenter[elem_idx] = solix_rl_bits_to_float_array(raw_val);
        }
    }
    uint32_t arr_addr_3 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 3);
    if (arr_addr_3 > 0) {
        uint32_t arr_len = solix_vm_array_len(ctx, arr_addr_3);
        if (arr_len > 2u) { arr_len = 2u; }
        for (uint32_t elem_idx = 0; elem_idx < arr_len; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_3, elem_idx);
            result.rightLensCenter[elem_idx] = solix_rl_bits_to_float_array(raw_val);
        }
    }
    uint32_t arr_addr_4 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 4);
    if (arr_addr_4 > 0) {
        uint32_t arr_len = solix_vm_array_len(ctx, arr_addr_4);
        if (arr_len > 2u) { arr_len = 2u; }
        for (uint32_t elem_idx = 0; elem_idx < arr_len; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_4, elem_idx);
            result.leftScreenCenter[elem_idx] = solix_rl_bits_to_float_array(raw_val);
        }
    }
    uint32_t arr_addr_5 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 5);
    if (arr_addr_5 > 0) {
        uint32_t arr_len = solix_vm_array_len(ctx, arr_addr_5);
        if (arr_len > 2u) { arr_len = 2u; }
        for (uint32_t elem_idx = 0; elem_idx < arr_len; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_5, elem_idx);
            result.rightScreenCenter[elem_idx] = solix_rl_bits_to_float_array(raw_val);
        }
    }
    uint32_t arr_addr_6 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 6);
    if (arr_addr_6 > 0) {
        uint32_t arr_len = solix_vm_array_len(ctx, arr_addr_6);
        if (arr_len > 2u) { arr_len = 2u; }
        for (uint32_t elem_idx = 0; elem_idx < arr_len; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_6, elem_idx);
            result.scale[elem_idx] = solix_rl_bits_to_float_array(raw_val);
        }
    }
    uint32_t arr_addr_7 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 7);
    if (arr_addr_7 > 0) {
        uint32_t arr_len = solix_vm_array_len(ctx, arr_addr_7);
        if (arr_len > 2u) { arr_len = 2u; }
        for (uint32_t elem_idx = 0; elem_idx < arr_len; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_7, elem_idx);
            result.scaleIn[elem_idx] = solix_rl_bits_to_float_array(raw_val);
        }
    }
    return result;
}

static void writeback_file_path_list(void* vm_context, uint32_t addr, const FilePathList* val) {
    if (addr == 0 || val == NULL) { return; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return; }
    solix_vm_write_field_u64_by_index(ctx, addr, 0, (uint64_t)val->count);
    solix_vm_write_field_u64_by_index(ctx, addr, 1, (uint64_t)(uintptr_t)val->paths);
}

static uint32_t pack_file_path_list(void* vm_context, FilePathList val) {
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return 0; }
    uint32_t q_vtable = solix_vm_get_class_vtable_id(ctx, "raylib::FilePathList");
    uint32_t class_vtable_id = (q_vtable != 0) ? q_vtable : solix_vm_get_class_vtable_id(ctx, "FilePathList");
    uint32_t addr = solix_vm_alloc_object(ctx, class_vtable_id, 2u);
    if (addr > 0) {
        writeback_file_path_list(vm_context, addr, &val);
    }
    return addr;
}

static FilePathList unpack_file_path_list(void* vm_context, uint32_t addr) {
    FilePathList result;
    memset(&result, 0, sizeof(result));
    if (addr == 0) { return result; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return result; }
    result.count = (unsigned int)solix_vm_read_field_u64_by_index(ctx, addr, 0);
    result.paths = (char **)(uintptr_t)solix_vm_read_field_u64_by_index(ctx, addr, 1);
    return result;
}

static void writeback_automation_event(void* vm_context, uint32_t addr, const AutomationEvent* val) {
    if (addr == 0 || val == NULL) { return; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return; }
    solix_vm_write_field_u64_by_index(ctx, addr, 0, (uint64_t)val->frame);
    solix_vm_write_field_u64_by_index(ctx, addr, 1, (uint64_t)val->type);
    uint32_t existing_arr_2 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 2);
    uint32_t arr_addr_2 = (existing_arr_2 > 0 && solix_vm_array_len(ctx, existing_arr_2) == 4u) ? existing_arr_2 : solix_vm_alloc_array(ctx, 4u, SOLIX_ARRAY_TAG_I32);
    if (arr_addr_2 != 0) {
        for (uint32_t elem_idx = 0; elem_idx < 4u; elem_idx++) {
            solix_vm_array_set_u64(ctx, arr_addr_2, elem_idx, (uint64_t)val->params[elem_idx]);
        }
        if (arr_addr_2 != existing_arr_2) {
            solix_vm_write_field_u64_by_index(ctx, addr, 2, (uint64_t)arr_addr_2);
        }
    }
}

static uint32_t pack_automation_event(void* vm_context, AutomationEvent val) {
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return 0; }
    uint32_t q_vtable = solix_vm_get_class_vtable_id(ctx, "raylib::AutomationEvent");
    uint32_t class_vtable_id = (q_vtable != 0) ? q_vtable : solix_vm_get_class_vtable_id(ctx, "AutomationEvent");
    uint32_t addr = solix_vm_alloc_object(ctx, class_vtable_id, 3u);
    if (addr > 0) {
        writeback_automation_event(vm_context, addr, &val);
    }
    return addr;
}

static AutomationEvent unpack_automation_event(void* vm_context, uint32_t addr) {
    AutomationEvent result;
    memset(&result, 0, sizeof(result));
    if (addr == 0) { return result; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return result; }
    result.frame = (unsigned int)solix_vm_read_field_u64_by_index(ctx, addr, 0);
    result.type = (unsigned int)solix_vm_read_field_u64_by_index(ctx, addr, 1);
    uint32_t arr_addr_2 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 2);
    if (arr_addr_2 > 0) {
        uint32_t arr_len = solix_vm_array_len(ctx, arr_addr_2);
        if (arr_len > 4u) { arr_len = 4u; }
        for (uint32_t elem_idx = 0; elem_idx < arr_len; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_2, elem_idx);
            result.params[elem_idx] = (int)raw_val;
        }
    }
    return result;
}

static void writeback_automation_event_list(void* vm_context, uint32_t addr, const AutomationEventList* val) {
    if (addr == 0 || val == NULL) { return; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return; }
    solix_vm_write_field_u64_by_index(ctx, addr, 0, (uint64_t)val->capacity);
    solix_vm_write_field_u64_by_index(ctx, addr, 1, (uint64_t)val->count);
    solix_vm_write_field_u64_by_index(ctx, addr, 2, (uint64_t)(uintptr_t)val->events);
}

static uint32_t pack_automation_event_list(void* vm_context, AutomationEventList val) {
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return 0; }
    uint32_t q_vtable = solix_vm_get_class_vtable_id(ctx, "raylib::AutomationEventList");
    uint32_t class_vtable_id = (q_vtable != 0) ? q_vtable : solix_vm_get_class_vtable_id(ctx, "AutomationEventList");
    uint32_t addr = solix_vm_alloc_object(ctx, class_vtable_id, 3u);
    if (addr > 0) {
        writeback_automation_event_list(vm_context, addr, &val);
    }
    return addr;
}

static AutomationEventList unpack_automation_event_list(void* vm_context, uint32_t addr) {
    AutomationEventList result;
    memset(&result, 0, sizeof(result));
    if (addr == 0) { return result; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return result; }
    result.capacity = (unsigned int)solix_vm_read_field_u64_by_index(ctx, addr, 0);
    result.count = (unsigned int)solix_vm_read_field_u64_by_index(ctx, addr, 1);
    result.events = (AutomationEvent *)(uintptr_t)solix_vm_read_field_u64_by_index(ctx, addr, 2);
    return result;
}

static void writeback_rl_vertex_buffer(void* vm_context, uint32_t addr, const rlVertexBuffer* val) {
    if (addr == 0 || val == NULL) { return; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return; }
    solix_vm_set_field_i32_by_index(ctx, addr, 0, (int32_t)val->elementCount);
    solix_vm_write_field_u64_by_index(ctx, addr, 1, (uint64_t)(uintptr_t)val->vertices);
    solix_vm_write_field_u64_by_index(ctx, addr, 2, (uint64_t)(uintptr_t)val->texcoords);
    solix_vm_write_field_u64_by_index(ctx, addr, 3, (uint64_t)(uintptr_t)val->normals);
    solix_vm_write_field_u64_by_index(ctx, addr, 4, (uint64_t)(uintptr_t)val->colors);
    solix_vm_write_field_u64_by_index(ctx, addr, 5, (uint64_t)(uintptr_t)val->indices);
    solix_vm_write_field_u64_by_index(ctx, addr, 6, (uint64_t)val->vaoId);
    uint32_t existing_arr_7 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 7);
    uint32_t arr_addr_7 = (existing_arr_7 > 0 && solix_vm_array_len(ctx, existing_arr_7) == 5u) ? existing_arr_7 : solix_vm_alloc_array(ctx, 5u, SOLIX_ARRAY_TAG_U32);
    if (arr_addr_7 != 0) {
        for (uint32_t elem_idx = 0; elem_idx < 5u; elem_idx++) {
            solix_vm_array_set_u64(ctx, arr_addr_7, elem_idx, (uint64_t)val->vboId[elem_idx]);
        }
        if (arr_addr_7 != existing_arr_7) {
            solix_vm_write_field_u64_by_index(ctx, addr, 7, (uint64_t)arr_addr_7);
        }
    }
}

static uint32_t pack_rl_vertex_buffer(void* vm_context, rlVertexBuffer val) {
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return 0; }
    uint32_t q_vtable = solix_vm_get_class_vtable_id(ctx, "raylib::rlVertexBuffer");
    uint32_t class_vtable_id = (q_vtable != 0) ? q_vtable : solix_vm_get_class_vtable_id(ctx, "rlVertexBuffer");
    uint32_t addr = solix_vm_alloc_object(ctx, class_vtable_id, 8u);
    if (addr > 0) {
        writeback_rl_vertex_buffer(vm_context, addr, &val);
    }
    return addr;
}

static rlVertexBuffer unpack_rl_vertex_buffer(void* vm_context, uint32_t addr) {
    rlVertexBuffer result;
    memset(&result, 0, sizeof(result));
    if (addr == 0) { return result; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return result; }
    result.elementCount = (int)solix_vm_get_field_i32_by_index(ctx, addr, 0);
    result.vertices = (float *)(uintptr_t)solix_vm_read_field_u64_by_index(ctx, addr, 1);
    result.texcoords = (float *)(uintptr_t)solix_vm_read_field_u64_by_index(ctx, addr, 2);
    result.normals = (float *)(uintptr_t)solix_vm_read_field_u64_by_index(ctx, addr, 3);
    result.colors = (unsigned char *)(uintptr_t)solix_vm_read_field_u64_by_index(ctx, addr, 4);
    result.indices = (unsigned int *)(uintptr_t)solix_vm_read_field_u64_by_index(ctx, addr, 5);
    result.vaoId = (unsigned int)solix_vm_read_field_u64_by_index(ctx, addr, 6);
    uint32_t arr_addr_7 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 7);
    if (arr_addr_7 > 0) {
        uint32_t arr_len = solix_vm_array_len(ctx, arr_addr_7);
        if (arr_len > 5u) { arr_len = 5u; }
        for (uint32_t elem_idx = 0; elem_idx < arr_len; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_7, elem_idx);
            result.vboId[elem_idx] = (unsigned int)raw_val;
        }
    }
    return result;
}

static void writeback_rl_draw_call(void* vm_context, uint32_t addr, const rlDrawCall* val) {
    if (addr == 0 || val == NULL) { return; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return; }
    solix_vm_set_field_i32_by_index(ctx, addr, 0, (int32_t)val->mode);
    solix_vm_set_field_i32_by_index(ctx, addr, 1, (int32_t)val->vertexCount);
    solix_vm_set_field_i32_by_index(ctx, addr, 2, (int32_t)val->vertexAlignment);
    solix_vm_write_field_u64_by_index(ctx, addr, 3, (uint64_t)val->textureId);
}

static uint32_t pack_rl_draw_call(void* vm_context, rlDrawCall val) {
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return 0; }
    uint32_t q_vtable = solix_vm_get_class_vtable_id(ctx, "raylib::rlDrawCall");
    uint32_t class_vtable_id = (q_vtable != 0) ? q_vtable : solix_vm_get_class_vtable_id(ctx, "rlDrawCall");
    uint32_t addr = solix_vm_alloc_object(ctx, class_vtable_id, 4u);
    if (addr > 0) {
        writeback_rl_draw_call(vm_context, addr, &val);
    }
    return addr;
}

static rlDrawCall unpack_rl_draw_call(void* vm_context, uint32_t addr) {
    rlDrawCall result;
    memset(&result, 0, sizeof(result));
    if (addr == 0) { return result; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return result; }
    result.mode = (int)solix_vm_get_field_i32_by_index(ctx, addr, 0);
    result.vertexCount = (int)solix_vm_get_field_i32_by_index(ctx, addr, 1);
    result.vertexAlignment = (int)solix_vm_get_field_i32_by_index(ctx, addr, 2);
    result.textureId = (unsigned int)solix_vm_read_field_u64_by_index(ctx, addr, 3);
    return result;
}

static void writeback_rl_render_batch(void* vm_context, uint32_t addr, const rlRenderBatch* val) {
    if (addr == 0 || val == NULL) { return; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return; }
    solix_vm_set_field_i32_by_index(ctx, addr, 0, (int32_t)val->bufferCount);
    solix_vm_set_field_i32_by_index(ctx, addr, 1, (int32_t)val->currentBuffer);
    solix_vm_write_field_u64_by_index(ctx, addr, 2, (uint64_t)(uintptr_t)val->vertexBuffer);
    solix_vm_write_field_u64_by_index(ctx, addr, 3, (uint64_t)(uintptr_t)val->draws);
    solix_vm_set_field_i32_by_index(ctx, addr, 4, (int32_t)val->drawCounter);
    solix_vm_write_field_u64_by_index(ctx, addr, 5, (uint64_t)solix_rl_float_bits(val->currentDepth));
}

static uint32_t pack_rl_render_batch(void* vm_context, rlRenderBatch val) {
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return 0; }
    uint32_t q_vtable = solix_vm_get_class_vtable_id(ctx, "raylib::rlRenderBatch");
    uint32_t class_vtable_id = (q_vtable != 0) ? q_vtable : solix_vm_get_class_vtable_id(ctx, "rlRenderBatch");
    uint32_t addr = solix_vm_alloc_object(ctx, class_vtable_id, 6u);
    if (addr > 0) {
        writeback_rl_render_batch(vm_context, addr, &val);
    }
    return addr;
}

static rlRenderBatch unpack_rl_render_batch(void* vm_context, uint32_t addr) {
    rlRenderBatch result;
    memset(&result, 0, sizeof(result));
    if (addr == 0) { return result; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return result; }
    result.bufferCount = (int)solix_vm_get_field_i32_by_index(ctx, addr, 0);
    result.currentBuffer = (int)solix_vm_get_field_i32_by_index(ctx, addr, 1);
    result.vertexBuffer = (rlVertexBuffer *)(uintptr_t)solix_vm_read_field_u64_by_index(ctx, addr, 2);
    result.draws = (rlDrawCall *)(uintptr_t)solix_vm_read_field_u64_by_index(ctx, addr, 3);
    result.drawCounter = (int)solix_vm_get_field_i32_by_index(ctx, addr, 4);
    result.currentDepth = solix_rl_bits_to_float_field(solix_vm_read_field_u64_by_index(ctx, addr, 5));
    return result;
}

static void writeback_float3(void* vm_context, uint32_t addr, const float3* val) {
    if (addr == 0 || val == NULL) { return; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return; }
    uint32_t existing_arr_0 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 0);
    uint32_t arr_addr_0 = (existing_arr_0 > 0 && solix_vm_array_len(ctx, existing_arr_0) == 3u) ? existing_arr_0 : solix_vm_alloc_array(ctx, 3u, SOLIX_ARRAY_TAG_F32);
    if (arr_addr_0 != 0) {
        for (uint32_t elem_idx = 0; elem_idx < 3u; elem_idx++) {
            solix_vm_array_set_u64(ctx, arr_addr_0, elem_idx, solix_rl_f32_as_f64_bits(val->v[elem_idx]));
        }
        if (arr_addr_0 != existing_arr_0) {
            solix_vm_write_field_u64_by_index(ctx, addr, 0, (uint64_t)arr_addr_0);
        }
    }
}

static uint32_t pack_float3(void* vm_context, float3 val) {
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return 0; }
    uint32_t q_vtable = solix_vm_get_class_vtable_id(ctx, "raylib::float3");
    uint32_t class_vtable_id = (q_vtable != 0) ? q_vtable : solix_vm_get_class_vtable_id(ctx, "float3");
    uint32_t addr = solix_vm_alloc_object(ctx, class_vtable_id, 1u);
    if (addr > 0) {
        writeback_float3(vm_context, addr, &val);
    }
    return addr;
}

static float3 unpack_float3(void* vm_context, uint32_t addr) {
    float3 result;
    memset(&result, 0, sizeof(result));
    if (addr == 0) { return result; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return result; }
    uint32_t arr_addr_0 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 0);
    if (arr_addr_0 > 0) {
        uint32_t arr_len = solix_vm_array_len(ctx, arr_addr_0);
        if (arr_len > 3u) { arr_len = 3u; }
        for (uint32_t elem_idx = 0; elem_idx < arr_len; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_0, elem_idx);
            result.v[elem_idx] = solix_rl_bits_to_float_array(raw_val);
        }
    }
    return result;
}

static void writeback_float16(void* vm_context, uint32_t addr, const float16* val) {
    if (addr == 0 || val == NULL) { return; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return; }
    uint32_t existing_arr_0 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 0);
    uint32_t arr_addr_0 = (existing_arr_0 > 0 && solix_vm_array_len(ctx, existing_arr_0) == 16u) ? existing_arr_0 : solix_vm_alloc_array(ctx, 16u, SOLIX_ARRAY_TAG_F32);
    if (arr_addr_0 != 0) {
        for (uint32_t elem_idx = 0; elem_idx < 16u; elem_idx++) {
            solix_vm_array_set_u64(ctx, arr_addr_0, elem_idx, solix_rl_f32_as_f64_bits(val->v[elem_idx]));
        }
        if (arr_addr_0 != existing_arr_0) {
            solix_vm_write_field_u64_by_index(ctx, addr, 0, (uint64_t)arr_addr_0);
        }
    }
}

static uint32_t pack_float16(void* vm_context, float16 val) {
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return 0; }
    uint32_t q_vtable = solix_vm_get_class_vtable_id(ctx, "raylib::float16");
    uint32_t class_vtable_id = (q_vtable != 0) ? q_vtable : solix_vm_get_class_vtable_id(ctx, "float16");
    uint32_t addr = solix_vm_alloc_object(ctx, class_vtable_id, 1u);
    if (addr > 0) {
        writeback_float16(vm_context, addr, &val);
    }
    return addr;
}

static float16 unpack_float16(void* vm_context, uint32_t addr) {
    float16 result;
    memset(&result, 0, sizeof(result));
    if (addr == 0) { return result; }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return result; }
    uint32_t arr_addr_0 = (uint32_t)solix_vm_read_field_u64_by_index(ctx, addr, 0);
    if (arr_addr_0 > 0) {
        uint32_t arr_len = solix_vm_array_len(ctx, arr_addr_0);
        if (arr_len > 16u) { arr_len = 16u; }
        for (uint32_t elem_idx = 0; elem_idx < arr_len; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_0, elem_idx);
            result.v[elem_idx] = solix_rl_bits_to_float_array(raw_val);
        }
    }
    return result;
}

static Quaternion unpack_quaternion(void* vm_context, uint32_t addr) { return unpack_vector4(vm_context, addr); }
static uint32_t pack_quaternion(void* vm_context, Quaternion val) { return pack_vector4(vm_context, val); }
static void writeback_quaternion(void* vm_context, uint32_t addr, const Quaternion* val) { writeback_vector4(vm_context, addr, val); }
static Texture2D unpack_texture2d(void* vm_context, uint32_t addr) { return unpack_texture(vm_context, addr); }
static uint32_t pack_texture2d(void* vm_context, Texture2D val) { return pack_texture(vm_context, val); }
static void writeback_texture2d(void* vm_context, uint32_t addr, const Texture2D* val) { writeback_texture(vm_context, addr, val); }
static TextureCubemap unpack_texture_cubemap(void* vm_context, uint32_t addr) { return unpack_texture(vm_context, addr); }
static uint32_t pack_texture_cubemap(void* vm_context, TextureCubemap val) { return pack_texture(vm_context, val); }
static void writeback_texture_cubemap(void* vm_context, uint32_t addr, const TextureCubemap* val) { writeback_texture(vm_context, addr, val); }
static RenderTexture2D unpack_render_texture2d(void* vm_context, uint32_t addr) { return unpack_render_texture(vm_context, addr); }
static uint32_t pack_render_texture2d(void* vm_context, RenderTexture2D val) { return pack_render_texture(vm_context, val); }
static void writeback_render_texture2d(void* vm_context, uint32_t addr, const RenderTexture2D* val) { writeback_render_texture(vm_context, addr, val); }
static Camera unpack_camera(void* vm_context, uint32_t addr) { return unpack_camera3d(vm_context, addr); }
static uint32_t pack_camera(void* vm_context, Camera val) { return pack_camera3d(vm_context, val); }
static void writeback_camera(void* vm_context, uint32_t addr, const Camera* val) { writeback_camera3d(vm_context, addr, val); }

static AutomationEventList* g_automation_event_list_ptr = NULL;
static rlRenderBatch* g_rl_render_batch_ptr = NULL;
static int* g_rl_shader_locs = NULL;

/* ------------------------------------------------------------------------- */
/* Solix C-ABI Native Wrapper Functions                                      */
/* ------------------------------------------------------------------------- */

static SolixCValue Raylib_InitWindow(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "InitWindow expected 3 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_2 = solix_cvalue_as_ref(args[2]);
    char* str_ptr_2 = (ctx != NULL && str_addr_2 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_2, NULL) : NULL;
    InitWindow((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]), str_ptr_2);
    if (str_ptr_2 != NULL) { free(str_ptr_2); }
    return solix_cvalue_null();
}

static SolixCValue Raylib_CloseWindow(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    CloseWindow();
    return solix_cvalue_null();
}

static SolixCValue Raylib_WindowShouldClose(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    bool call_result = WindowShouldClose();
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_IsWindowReady(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    bool call_result = IsWindowReady();
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_IsWindowFullscreen(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    bool call_result = IsWindowFullscreen();
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_IsWindowHidden(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    bool call_result = IsWindowHidden();
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_IsWindowMinimized(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    bool call_result = IsWindowMinimized();
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_IsWindowMaximized(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    bool call_result = IsWindowMaximized();
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_IsWindowFocused(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    bool call_result = IsWindowFocused();
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_IsWindowResized(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    bool call_result = IsWindowResized();
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_IsWindowState(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "IsWindowState expected 1 arguments"); }
        return solix_cvalue_null();
    }
    bool call_result = IsWindowState((unsigned int)args[0].payload);
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_SetWindowState(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetWindowState expected 1 arguments"); }
        return solix_cvalue_null();
    }
    SetWindowState((unsigned int)args[0].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ClearWindowState(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ClearWindowState expected 1 arguments"); }
        return solix_cvalue_null();
    }
    ClearWindowState((unsigned int)args[0].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ToggleFullscreen(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    ToggleFullscreen();
    return solix_cvalue_null();
}

static SolixCValue Raylib_ToggleBorderlessWindowed(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    ToggleBorderlessWindowed();
    return solix_cvalue_null();
}

static SolixCValue Raylib_MaximizeWindow(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    MaximizeWindow();
    return solix_cvalue_null();
}

static SolixCValue Raylib_MinimizeWindow(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    MinimizeWindow();
    return solix_cvalue_null();
}

static SolixCValue Raylib_RestoreWindow(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    RestoreWindow();
    return solix_cvalue_null();
}

static SolixCValue Raylib_SetWindowIcon(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetWindowIcon expected 1 arguments"); }
        return solix_cvalue_null();
    }
    SetWindowIcon(unpack_image(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_SetWindowIcons(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetWindowIcons expected 2 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t arr_addr_0 = solix_cvalue_as_ref(args[0]);
    uint32_t struct_cnt_0 = (ctx != NULL && arr_addr_0 > 0) ? solix_vm_array_len(ctx, arr_addr_0) : 0u;
    Image* struct_vec_0 = (struct_cnt_0 > 0u) ? (Image*)calloc(struct_cnt_0, sizeof(Image)) : NULL;
    if (struct_vec_0 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < struct_cnt_0; elem_idx++) {
            uint32_t child_addr = (uint32_t)solix_vm_array_get_u64(ctx, arr_addr_0, elem_idx);
            struct_vec_0[elem_idx] = unpack_image(vm_context, child_addr);
        }
    }
    SetWindowIcons(struct_vec_0, (int)solix_cvalue_as_i32(args[1]));
    if (struct_vec_0 != NULL) { free(struct_vec_0); }
    return solix_cvalue_null();
}

static SolixCValue Raylib_SetWindowTitle(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetWindowTitle expected 1 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    SetWindowTitle(str_ptr_0);
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    return solix_cvalue_null();
}

static SolixCValue Raylib_SetWindowPosition(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetWindowPosition expected 2 arguments"); }
        return solix_cvalue_null();
    }
    SetWindowPosition((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_SetWindowMonitor(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetWindowMonitor expected 1 arguments"); }
        return solix_cvalue_null();
    }
    SetWindowMonitor((int)solix_cvalue_as_i32(args[0]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_SetWindowMinSize(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetWindowMinSize expected 2 arguments"); }
        return solix_cvalue_null();
    }
    SetWindowMinSize((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_SetWindowMaxSize(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetWindowMaxSize expected 2 arguments"); }
        return solix_cvalue_null();
    }
    SetWindowMaxSize((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_SetWindowSize(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetWindowSize expected 2 arguments"); }
        return solix_cvalue_null();
    }
    SetWindowSize((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_SetWindowOpacity(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetWindowOpacity expected 1 arguments"); }
        return solix_cvalue_null();
    }
    SetWindowOpacity((float)solix_cvalue_as_f64(args[0]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_SetWindowFocused(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    SetWindowFocused();
    return solix_cvalue_null();
}

static SolixCValue Raylib_GetWindowHandle(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    uintptr_t call_result = (uintptr_t)GetWindowHandle();
    return solix_cvalue_i64((int64_t)call_result);
}

static SolixCValue Raylib_GetScreenWidth(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    int32_t call_result = (int32_t)GetScreenWidth();
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_GetScreenHeight(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    int32_t call_result = (int32_t)GetScreenHeight();
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_GetRenderWidth(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    int32_t call_result = (int32_t)GetRenderWidth();
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_GetRenderHeight(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    int32_t call_result = (int32_t)GetRenderHeight();
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_GetMonitorCount(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    int32_t call_result = (int32_t)GetMonitorCount();
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_GetCurrentMonitor(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    int32_t call_result = (int32_t)GetCurrentMonitor();
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_GetMonitorPosition(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetMonitorPosition expected 1 arguments"); }
        return solix_cvalue_null();
    }
    Vector2 call_result = GetMonitorPosition((int)solix_cvalue_as_i32(args[0]));
    return solix_cvalue_ref(pack_vector2(vm_context, call_result));
}

static SolixCValue Raylib_GetMonitorWidth(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetMonitorWidth expected 1 arguments"); }
        return solix_cvalue_null();
    }
    int32_t call_result = (int32_t)GetMonitorWidth((int)solix_cvalue_as_i32(args[0]));
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_GetMonitorHeight(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetMonitorHeight expected 1 arguments"); }
        return solix_cvalue_null();
    }
    int32_t call_result = (int32_t)GetMonitorHeight((int)solix_cvalue_as_i32(args[0]));
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_GetMonitorPhysicalWidth(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetMonitorPhysicalWidth expected 1 arguments"); }
        return solix_cvalue_null();
    }
    int32_t call_result = (int32_t)GetMonitorPhysicalWidth((int)solix_cvalue_as_i32(args[0]));
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_GetMonitorPhysicalHeight(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetMonitorPhysicalHeight expected 1 arguments"); }
        return solix_cvalue_null();
    }
    int32_t call_result = (int32_t)GetMonitorPhysicalHeight((int)solix_cvalue_as_i32(args[0]));
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_GetMonitorRefreshRate(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetMonitorRefreshRate expected 1 arguments"); }
        return solix_cvalue_null();
    }
    int32_t call_result = (int32_t)GetMonitorRefreshRate((int)solix_cvalue_as_i32(args[0]));
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_GetWindowPosition(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    Vector2 call_result = GetWindowPosition();
    return solix_cvalue_ref(pack_vector2(vm_context, call_result));
}

static SolixCValue Raylib_GetWindowScaleDPI(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    Vector2 call_result = GetWindowScaleDPI();
    return solix_cvalue_ref(pack_vector2(vm_context, call_result));
}

static SolixCValue Raylib_GetMonitorName(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetMonitorName expected 1 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    const char* call_result = GetMonitorName((int)solix_cvalue_as_i32(args[0]));
    uint32_t addr = (call_result != NULL && ctx != NULL) ? solix_vm_alloc_string(ctx, call_result) : 0u;
    if (addr == 0u) { return solix_cvalue_null(); }
    return solix_cvalue_ref(addr);
}

static SolixCValue Raylib_SetClipboardText(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetClipboardText expected 1 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    SetClipboardText(str_ptr_0);
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    return solix_cvalue_null();
}

static SolixCValue Raylib_GetClipboardText(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    const char* call_result = GetClipboardText();
    uint32_t addr = (call_result != NULL && ctx != NULL) ? solix_vm_alloc_string(ctx, call_result) : 0u;
    if (addr == 0u) { return solix_cvalue_null(); }
    return solix_cvalue_ref(addr);
}

static SolixCValue Raylib_GetClipboardImage(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    Image call_result = GetClipboardImage();
    return solix_cvalue_ref(pack_image(vm_context, call_result));
}

static SolixCValue Raylib_EnableEventWaiting(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    EnableEventWaiting();
    return solix_cvalue_null();
}

static SolixCValue Raylib_DisableEventWaiting(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    DisableEventWaiting();
    return solix_cvalue_null();
}

static SolixCValue Raylib_ShowCursor(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    ShowCursor();
    return solix_cvalue_null();
}

static SolixCValue Raylib_HideCursor(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    HideCursor();
    return solix_cvalue_null();
}

static SolixCValue Raylib_IsCursorHidden(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    bool call_result = IsCursorHidden();
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_EnableCursor(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    EnableCursor();
    return solix_cvalue_null();
}

static SolixCValue Raylib_DisableCursor(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    DisableCursor();
    return solix_cvalue_null();
}

static SolixCValue Raylib_IsCursorOnScreen(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    bool call_result = IsCursorOnScreen();
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_ClearBackground(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ClearBackground expected 1 arguments"); }
        return solix_cvalue_null();
    }
    ClearBackground(unpack_color(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_BeginDrawing(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    BeginDrawing();
    return solix_cvalue_null();
}

static SolixCValue Raylib_EndDrawing(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    EndDrawing();
    return solix_cvalue_null();
}

static SolixCValue Raylib_BeginMode2D(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "BeginMode2D expected 1 arguments"); }
        return solix_cvalue_null();
    }
    BeginMode2D(unpack_camera2d(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_EndMode2D(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    EndMode2D();
    return solix_cvalue_null();
}

static SolixCValue Raylib_BeginMode3D(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "BeginMode3D expected 1 arguments"); }
        return solix_cvalue_null();
    }
    BeginMode3D(unpack_camera3d(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_EndMode3D(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    EndMode3D();
    return solix_cvalue_null();
}

static SolixCValue Raylib_BeginTextureMode(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "BeginTextureMode expected 1 arguments"); }
        return solix_cvalue_null();
    }
    BeginTextureMode(unpack_render_texture(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_EndTextureMode(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    EndTextureMode();
    return solix_cvalue_null();
}

static SolixCValue Raylib_BeginShaderMode(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "BeginShaderMode expected 1 arguments"); }
        return solix_cvalue_null();
    }
    BeginShaderMode(unpack_shader(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_EndShaderMode(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    EndShaderMode();
    return solix_cvalue_null();
}

static SolixCValue Raylib_BeginBlendMode(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "BeginBlendMode expected 1 arguments"); }
        return solix_cvalue_null();
    }
    BeginBlendMode((int)solix_cvalue_as_i32(args[0]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_EndBlendMode(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    EndBlendMode();
    return solix_cvalue_null();
}

static SolixCValue Raylib_BeginScissorMode(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "BeginScissorMode expected 4 arguments"); }
        return solix_cvalue_null();
    }
    BeginScissorMode((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]), (int)solix_cvalue_as_i32(args[2]), (int)solix_cvalue_as_i32(args[3]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_EndScissorMode(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    EndScissorMode();
    return solix_cvalue_null();
}

static SolixCValue Raylib_BeginVrStereoMode(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "BeginVrStereoMode expected 1 arguments"); }
        return solix_cvalue_null();
    }
    BeginVrStereoMode(unpack_vr_stereo_config(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_EndVrStereoMode(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    EndVrStereoMode();
    return solix_cvalue_null();
}

static SolixCValue Raylib_LoadVrStereoConfig(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "LoadVrStereoConfig expected 1 arguments"); }
        return solix_cvalue_null();
    }
    VrStereoConfig call_result = LoadVrStereoConfig(unpack_vr_device_info(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_ref(pack_vr_stereo_config(vm_context, call_result));
}

static SolixCValue Raylib_UnloadVrStereoConfig(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "UnloadVrStereoConfig expected 1 arguments"); }
        return solix_cvalue_null();
    }
    UnloadVrStereoConfig(unpack_vr_stereo_config(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_LoadShader(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "LoadShader expected 2 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    uint32_t str_addr_1 = solix_cvalue_as_ref(args[1]);
    char* str_ptr_1 = (ctx != NULL && str_addr_1 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_1, NULL) : NULL;
    Shader call_result = LoadShader(str_ptr_0, str_ptr_1);
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (str_ptr_1 != NULL) { free(str_ptr_1); }
    return solix_cvalue_ref(pack_shader(vm_context, call_result));
}

static SolixCValue Raylib_LoadShaderFromMemory(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "LoadShaderFromMemory expected 2 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    uint32_t str_addr_1 = solix_cvalue_as_ref(args[1]);
    char* str_ptr_1 = (ctx != NULL && str_addr_1 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_1, NULL) : NULL;
    Shader call_result = LoadShaderFromMemory(str_ptr_0, str_ptr_1);
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (str_ptr_1 != NULL) { free(str_ptr_1); }
    return solix_cvalue_ref(pack_shader(vm_context, call_result));
}

static SolixCValue Raylib_IsShaderValid(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "IsShaderValid expected 1 arguments"); }
        return solix_cvalue_null();
    }
    bool call_result = IsShaderValid(unpack_shader(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_GetShaderLocation(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetShaderLocation expected 2 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_1 = solix_cvalue_as_ref(args[1]);
    char* str_ptr_1 = (ctx != NULL && str_addr_1 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_1, NULL) : NULL;
    int32_t call_result = (int32_t)GetShaderLocation(unpack_shader(vm_context, solix_cvalue_as_ref(args[0])), str_ptr_1);
    if (str_ptr_1 != NULL) { free(str_ptr_1); }
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_GetShaderLocationAttrib(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetShaderLocationAttrib expected 2 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_1 = solix_cvalue_as_ref(args[1]);
    char* str_ptr_1 = (ctx != NULL && str_addr_1 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_1, NULL) : NULL;
    int32_t call_result = (int32_t)GetShaderLocationAttrib(unpack_shader(vm_context, solix_cvalue_as_ref(args[0])), str_ptr_1);
    if (str_ptr_1 != NULL) { free(str_ptr_1); }
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_SetShaderValue(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetShaderValue expected 4 arguments"); }
        return solix_cvalue_null();
    }
    SetShaderValue(unpack_shader(vm_context, solix_cvalue_as_ref(args[0])), (int)solix_cvalue_as_i32(args[1]), (const void *)(uintptr_t)args[2].payload, (int)solix_cvalue_as_i32(args[3]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_SetShaderValueV(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetShaderValueV expected 5 arguments"); }
        return solix_cvalue_null();
    }
    SetShaderValueV(unpack_shader(vm_context, solix_cvalue_as_ref(args[0])), (int)solix_cvalue_as_i32(args[1]), (const void *)(uintptr_t)args[2].payload, (int)solix_cvalue_as_i32(args[3]), (int)solix_cvalue_as_i32(args[4]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_SetShaderValueMatrix(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetShaderValueMatrix expected 3 arguments"); }
        return solix_cvalue_null();
    }
    SetShaderValueMatrix(unpack_shader(vm_context, solix_cvalue_as_ref(args[0])), (int)solix_cvalue_as_i32(args[1]), unpack_matrix(vm_context, solix_cvalue_as_ref(args[2])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_SetShaderValueTexture(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetShaderValueTexture expected 3 arguments"); }
        return solix_cvalue_null();
    }
    SetShaderValueTexture(unpack_shader(vm_context, solix_cvalue_as_ref(args[0])), (int)solix_cvalue_as_i32(args[1]), unpack_texture(vm_context, solix_cvalue_as_ref(args[2])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_UnloadShader(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "UnloadShader expected 1 arguments"); }
        return solix_cvalue_null();
    }
    UnloadShader(unpack_shader(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_GetScreenToWorldRay(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetScreenToWorldRay expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Ray call_result = GetScreenToWorldRay(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), unpack_camera3d(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_ref(pack_ray(vm_context, call_result));
}

static SolixCValue Raylib_GetScreenToWorldRayEx(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetScreenToWorldRayEx expected 4 arguments"); }
        return solix_cvalue_null();
    }
    Ray call_result = GetScreenToWorldRayEx(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), unpack_camera3d(vm_context, solix_cvalue_as_ref(args[1])), (int)solix_cvalue_as_i32(args[2]), (int)solix_cvalue_as_i32(args[3]));
    return solix_cvalue_ref(pack_ray(vm_context, call_result));
}

static SolixCValue Raylib_GetWorldToScreen(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetWorldToScreen expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Vector2 call_result = GetWorldToScreen(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), unpack_camera3d(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_ref(pack_vector2(vm_context, call_result));
}

static SolixCValue Raylib_GetWorldToScreenEx(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetWorldToScreenEx expected 4 arguments"); }
        return solix_cvalue_null();
    }
    Vector2 call_result = GetWorldToScreenEx(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), unpack_camera3d(vm_context, solix_cvalue_as_ref(args[1])), (int)solix_cvalue_as_i32(args[2]), (int)solix_cvalue_as_i32(args[3]));
    return solix_cvalue_ref(pack_vector2(vm_context, call_result));
}

static SolixCValue Raylib_GetWorldToScreen2D(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetWorldToScreen2D expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Vector2 call_result = GetWorldToScreen2D(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), unpack_camera2d(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_ref(pack_vector2(vm_context, call_result));
}

static SolixCValue Raylib_GetScreenToWorld2D(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetScreenToWorld2D expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Vector2 call_result = GetScreenToWorld2D(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), unpack_camera2d(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_ref(pack_vector2(vm_context, call_result));
}

static SolixCValue Raylib_GetCameraMatrix(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetCameraMatrix expected 1 arguments"); }
        return solix_cvalue_null();
    }
    Matrix call_result = GetCameraMatrix(unpack_camera3d(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_ref(pack_matrix(vm_context, call_result));
}

static SolixCValue Raylib_GetCameraMatrix2D(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetCameraMatrix2D expected 1 arguments"); }
        return solix_cvalue_null();
    }
    Matrix call_result = GetCameraMatrix2D(unpack_camera2d(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_ref(pack_matrix(vm_context, call_result));
}

static SolixCValue Raylib_SetTargetFPS(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetTargetFPS expected 1 arguments"); }
        return solix_cvalue_null();
    }
    SetTargetFPS((int)solix_cvalue_as_i32(args[0]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_GetFrameTime(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    double call_result = (double)GetFrameTime();
    return solix_cvalue_f64(call_result);
}

static SolixCValue Raylib_GetTime(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    double call_result = (double)GetTime();
    return solix_cvalue_f64(call_result);
}

static SolixCValue Raylib_GetFPS(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    int32_t call_result = (int32_t)GetFPS();
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_SwapScreenBuffer(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    SwapScreenBuffer();
    return solix_cvalue_null();
}

static SolixCValue Raylib_PollInputEvents(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    PollInputEvents();
    return solix_cvalue_null();
}

static SolixCValue Raylib_WaitTime(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "WaitTime expected 1 arguments"); }
        return solix_cvalue_null();
    }
    WaitTime(solix_cvalue_as_f64(args[0]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_SetRandomSeed(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetRandomSeed expected 1 arguments"); }
        return solix_cvalue_null();
    }
    SetRandomSeed((unsigned int)args[0].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_GetRandomValue(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetRandomValue expected 2 arguments"); }
        return solix_cvalue_null();
    }
    int32_t call_result = (int32_t)GetRandomValue((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]));
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_LoadRandomSequence(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "LoadRandomSequence expected 3 arguments"); }
        return solix_cvalue_null();
    }
    uintptr_t call_result = (uintptr_t)LoadRandomSequence((unsigned int)args[0].payload, (int)solix_cvalue_as_i32(args[1]), (int)solix_cvalue_as_i32(args[2]));
    return solix_cvalue_i64((int64_t)call_result);
}

static SolixCValue Raylib_UnloadRandomSequence(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "UnloadRandomSequence expected 1 arguments"); }
        return solix_cvalue_null();
    }
    UnloadRandomSequence((int *)(uintptr_t)args[0].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_TakeScreenshot(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "TakeScreenshot expected 1 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    TakeScreenshot(str_ptr_0);
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    return solix_cvalue_null();
}

static SolixCValue Raylib_SetConfigFlags(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetConfigFlags expected 1 arguments"); }
        return solix_cvalue_null();
    }
    SetConfigFlags((unsigned int)args[0].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_OpenURL(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "OpenURL expected 1 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    OpenURL(str_ptr_0);
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    return solix_cvalue_null();
}

static SolixCValue Raylib_SetTraceLogLevel(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetTraceLogLevel expected 1 arguments"); }
        return solix_cvalue_null();
    }
    SetTraceLogLevel((int)solix_cvalue_as_i32(args[0]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_TraceLog(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "TraceLog expected 2 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_1 = solix_cvalue_as_ref(args[1]);
    char* str_ptr_1 = (ctx != NULL && str_addr_1 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_1, NULL) : NULL;
    TraceLog((int)solix_cvalue_as_i32(args[0]), "%s", str_ptr_1);
    if (str_ptr_1 != NULL) { free(str_ptr_1); }
    return solix_cvalue_null();
}

static SolixCValue Raylib_SetTraceLogCallback(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetTraceLogCallback expected 1 arguments"); }
        return solix_cvalue_null();
    }
    SetTraceLogCallback((TraceLogCallback)(uintptr_t)args[0].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_MemAlloc(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "MemAlloc expected 1 arguments"); }
        return solix_cvalue_null();
    }
    uintptr_t call_result = (uintptr_t)MemAlloc((unsigned int)args[0].payload);
    return solix_cvalue_i64((int64_t)call_result);
}

static SolixCValue Raylib_MemRealloc(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "MemRealloc expected 2 arguments"); }
        return solix_cvalue_null();
    }
    uintptr_t call_result = (uintptr_t)MemRealloc((void *)(uintptr_t)args[0].payload, (unsigned int)args[1].payload);
    return solix_cvalue_i64((int64_t)call_result);
}

static SolixCValue Raylib_MemFree(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "MemFree expected 1 arguments"); }
        return solix_cvalue_null();
    }
    MemFree((void *)(uintptr_t)args[0].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_LoadFileData(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "LoadFileData expected 2 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    uint32_t arr_addr_1 = solix_cvalue_as_ref(args[1]);
    uint32_t prim_cnt_1 = (ctx != NULL && arr_addr_1 > 0) ? solix_vm_array_len(ctx, arr_addr_1) : 0u;
    int* prim_vec_1 = (prim_cnt_1 > 0u) ? (int*)calloc(prim_cnt_1, sizeof(int)) : NULL;
    if (prim_vec_1 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_1; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_1, elem_idx);
            prim_vec_1[elem_idx] = (int)raw_val;
        }
    }
    uintptr_t call_result = (uintptr_t)LoadFileData(str_ptr_0, prim_vec_1);
    if (prim_vec_1 != NULL && ctx != NULL && arr_addr_1 > 0) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_1; elem_idx++) {
            solix_vm_array_set_u64(ctx, arr_addr_1, elem_idx, (uint64_t)prim_vec_1[elem_idx]);
        }
    }
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (prim_vec_1 != NULL) { free(prim_vec_1); }
    return solix_cvalue_i64((int64_t)call_result);
}

static SolixCValue Raylib_UnloadFileData(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "UnloadFileData expected 1 arguments"); }
        return solix_cvalue_null();
    }
    UnloadFileData((unsigned char *)(uintptr_t)args[0].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_SaveFileData(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SaveFileData expected 3 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    bool call_result = SaveFileData(str_ptr_0, (const void *)(uintptr_t)args[1].payload, (int)solix_cvalue_as_i32(args[2]));
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_ExportDataAsCode(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ExportDataAsCode expected 3 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t arr_addr_0 = solix_cvalue_as_ref(args[0]);
    uint32_t prim_cnt_0 = (ctx != NULL && arr_addr_0 > 0) ? solix_vm_array_len(ctx, arr_addr_0) : 0u;
    unsigned char* prim_vec_0 = (prim_cnt_0 > 0u) ? (unsigned char*)calloc(prim_cnt_0, sizeof(unsigned char)) : NULL;
    if (prim_vec_0 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_0; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_0, elem_idx);
            prim_vec_0[elem_idx] = (unsigned char)raw_val;
        }
    }
    uint32_t str_addr_2 = solix_cvalue_as_ref(args[2]);
    char* str_ptr_2 = (ctx != NULL && str_addr_2 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_2, NULL) : NULL;
    bool call_result = ExportDataAsCode(prim_vec_0, (int)solix_cvalue_as_i32(args[1]), str_ptr_2);
    if (prim_vec_0 != NULL) { free(prim_vec_0); }
    if (str_ptr_2 != NULL) { free(str_ptr_2); }
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_LoadFileText(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "LoadFileText expected 1 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    const char* call_result = LoadFileText(str_ptr_0);
    uint32_t addr = (call_result != NULL && ctx != NULL) ? solix_vm_alloc_string(ctx, call_result) : 0u;
    if (call_result != NULL) { MemFree((void*)call_result); }
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (addr == 0u) { return solix_cvalue_null(); }
    return solix_cvalue_ref(addr);
}

static SolixCValue Raylib_UnloadFileText(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    return solix_cvalue_null();
}

static SolixCValue Raylib_SaveFileText(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SaveFileText expected 2 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    uint32_t str_addr_1 = solix_cvalue_as_ref(args[1]);
    char* str_ptr_1 = (ctx != NULL && str_addr_1 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_1, NULL) : NULL;
    bool call_result = SaveFileText(str_ptr_0, str_ptr_1);
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (str_ptr_1 != NULL) { free(str_ptr_1); }
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_SetLoadFileDataCallback(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetLoadFileDataCallback expected 1 arguments"); }
        return solix_cvalue_null();
    }
    SetLoadFileDataCallback((LoadFileDataCallback)(uintptr_t)args[0].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_SetSaveFileDataCallback(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetSaveFileDataCallback expected 1 arguments"); }
        return solix_cvalue_null();
    }
    SetSaveFileDataCallback((SaveFileDataCallback)(uintptr_t)args[0].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_SetLoadFileTextCallback(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetLoadFileTextCallback expected 1 arguments"); }
        return solix_cvalue_null();
    }
    SetLoadFileTextCallback((LoadFileTextCallback)(uintptr_t)args[0].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_SetSaveFileTextCallback(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetSaveFileTextCallback expected 1 arguments"); }
        return solix_cvalue_null();
    }
    SetSaveFileTextCallback((SaveFileTextCallback)(uintptr_t)args[0].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_FileRename(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "FileRename expected 2 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    uint32_t str_addr_1 = solix_cvalue_as_ref(args[1]);
    char* str_ptr_1 = (ctx != NULL && str_addr_1 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_1, NULL) : NULL;
    int32_t call_result = (int32_t)FileRename(str_ptr_0, str_ptr_1);
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (str_ptr_1 != NULL) { free(str_ptr_1); }
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_FileRemove(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "FileRemove expected 1 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    int32_t call_result = (int32_t)FileRemove(str_ptr_0);
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_FileCopy(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "FileCopy expected 2 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    uint32_t str_addr_1 = solix_cvalue_as_ref(args[1]);
    char* str_ptr_1 = (ctx != NULL && str_addr_1 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_1, NULL) : NULL;
    int32_t call_result = (int32_t)FileCopy(str_ptr_0, str_ptr_1);
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (str_ptr_1 != NULL) { free(str_ptr_1); }
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_FileMove(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "FileMove expected 2 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    uint32_t str_addr_1 = solix_cvalue_as_ref(args[1]);
    char* str_ptr_1 = (ctx != NULL && str_addr_1 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_1, NULL) : NULL;
    int32_t call_result = (int32_t)FileMove(str_ptr_0, str_ptr_1);
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (str_ptr_1 != NULL) { free(str_ptr_1); }
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_FileTextReplace(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "FileTextReplace expected 3 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    uint32_t str_addr_1 = solix_cvalue_as_ref(args[1]);
    char* str_ptr_1 = (ctx != NULL && str_addr_1 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_1, NULL) : NULL;
    uint32_t str_addr_2 = solix_cvalue_as_ref(args[2]);
    char* str_ptr_2 = (ctx != NULL && str_addr_2 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_2, NULL) : NULL;
    int32_t call_result = (int32_t)FileTextReplace(str_ptr_0, str_ptr_1, str_ptr_2);
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (str_ptr_1 != NULL) { free(str_ptr_1); }
    if (str_ptr_2 != NULL) { free(str_ptr_2); }
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_FileTextFindIndex(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "FileTextFindIndex expected 2 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    uint32_t str_addr_1 = solix_cvalue_as_ref(args[1]);
    char* str_ptr_1 = (ctx != NULL && str_addr_1 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_1, NULL) : NULL;
    int32_t call_result = (int32_t)FileTextFindIndex(str_ptr_0, str_ptr_1);
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (str_ptr_1 != NULL) { free(str_ptr_1); }
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_FileExists(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "FileExists expected 1 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    bool call_result = FileExists(str_ptr_0);
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_DirectoryExists(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) { return solix_cvalue_bool(false); }
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    if (str_addr_0 == 0) { return solix_cvalue_bool(false); }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return solix_cvalue_bool(false); }
    char* c_str = solix_vm_read_string_alloc(ctx, str_addr_0, NULL);
    if (c_str == NULL) { return solix_cvalue_bool(false); }
    bool res = DirectoryExists(c_str);
    free(c_str);
    return solix_cvalue_bool(res);
}

static SolixCValue Raylib_IsFileExtension(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "IsFileExtension expected 2 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    uint32_t str_addr_1 = solix_cvalue_as_ref(args[1]);
    char* str_ptr_1 = (ctx != NULL && str_addr_1 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_1, NULL) : NULL;
    bool call_result = IsFileExtension(str_ptr_0, str_ptr_1);
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (str_ptr_1 != NULL) { free(str_ptr_1); }
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_IsFileHidden(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "IsFileHidden expected 1 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    bool call_result = IsFileHidden(str_ptr_0);
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_GetFileLength(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetFileLength expected 1 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    int32_t call_result = (int32_t)GetFileLength(str_ptr_0);
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_GetFileModTime(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetFileModTime expected 1 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    int64_t call_result = (int64_t)GetFileModTime(str_ptr_0);
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    return solix_cvalue_i64(call_result);
}

static SolixCValue Raylib_GetFileExtension(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetFileExtension expected 1 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    const char* call_result = GetFileExtension(str_ptr_0);
    uint32_t addr = (call_result != NULL && ctx != NULL) ? solix_vm_alloc_string(ctx, call_result) : 0u;
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (addr == 0u) { return solix_cvalue_null(); }
    return solix_cvalue_ref(addr);
}

static SolixCValue Raylib_GetFileName(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetFileName expected 1 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    const char* call_result = GetFileName(str_ptr_0);
    uint32_t addr = (call_result != NULL && ctx != NULL) ? solix_vm_alloc_string(ctx, call_result) : 0u;
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (addr == 0u) { return solix_cvalue_null(); }
    return solix_cvalue_ref(addr);
}

static SolixCValue Raylib_GetFileNameWithoutExt(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetFileNameWithoutExt expected 1 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    const char* call_result = GetFileNameWithoutExt(str_ptr_0);
    uint32_t addr = (call_result != NULL && ctx != NULL) ? solix_vm_alloc_string(ctx, call_result) : 0u;
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (addr == 0u) { return solix_cvalue_null(); }
    return solix_cvalue_ref(addr);
}

static SolixCValue Raylib_GetDirectoryPath(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetDirectoryPath expected 1 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    const char* call_result = GetDirectoryPath(str_ptr_0);
    uint32_t addr = (call_result != NULL && ctx != NULL) ? solix_vm_alloc_string(ctx, call_result) : 0u;
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (addr == 0u) { return solix_cvalue_null(); }
    return solix_cvalue_ref(addr);
}

static SolixCValue Raylib_GetPrevDirectoryPath(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetPrevDirectoryPath expected 1 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    const char* call_result = GetPrevDirectoryPath(str_ptr_0);
    uint32_t addr = (call_result != NULL && ctx != NULL) ? solix_vm_alloc_string(ctx, call_result) : 0u;
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (addr == 0u) { return solix_cvalue_null(); }
    return solix_cvalue_ref(addr);
}

static SolixCValue Raylib_GetWorkingDirectory(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    const char* call_result = GetWorkingDirectory();
    uint32_t addr = (call_result != NULL && ctx != NULL) ? solix_vm_alloc_string(ctx, call_result) : 0u;
    if (addr == 0u) { return solix_cvalue_null(); }
    return solix_cvalue_ref(addr);
}

static SolixCValue Raylib_GetApplicationDirectory(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    const char* call_result = GetApplicationDirectory();
    uint32_t addr = (call_result != NULL && ctx != NULL) ? solix_vm_alloc_string(ctx, call_result) : 0u;
    if (addr == 0u) { return solix_cvalue_null(); }
    return solix_cvalue_ref(addr);
}

static SolixCValue Raylib_MakeDirectory(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "MakeDirectory expected 1 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    int32_t call_result = (int32_t)MakeDirectory(str_ptr_0);
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_ChangeDirectory(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ChangeDirectory expected 1 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    int32_t call_result = (int32_t)ChangeDirectory(str_ptr_0);
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_IsPathFile(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "IsPathFile expected 1 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    bool call_result = IsPathFile(str_ptr_0);
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_IsPathDirectory(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "IsPathDirectory expected 1 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    bool call_result = IsPathDirectory(str_ptr_0);
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_IsPathAbsolute(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "IsPathAbsolute expected 1 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    bool call_result = IsPathAbsolute(str_ptr_0);
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_IsFileNameValid(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "IsFileNameValid expected 1 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    bool call_result = IsFileNameValid(str_ptr_0);
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_LoadDirectoryFiles(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "LoadDirectoryFiles expected 1 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    FilePathList call_result = LoadDirectoryFiles(str_ptr_0);
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    return solix_cvalue_ref(pack_file_path_list(vm_context, call_result));
}

static SolixCValue Raylib_LoadDirectoryFilesEx(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "LoadDirectoryFilesEx expected 3 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    uint32_t str_addr_1 = solix_cvalue_as_ref(args[1]);
    char* str_ptr_1 = (ctx != NULL && str_addr_1 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_1, NULL) : NULL;
    FilePathList call_result = LoadDirectoryFilesEx(str_ptr_0, str_ptr_1, solix_cvalue_as_bool(args[2]));
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (str_ptr_1 != NULL) { free(str_ptr_1); }
    return solix_cvalue_ref(pack_file_path_list(vm_context, call_result));
}

static SolixCValue Raylib_UnloadDirectoryFiles(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "UnloadDirectoryFiles expected 1 arguments"); }
        return solix_cvalue_null();
    }
    UnloadDirectoryFiles(unpack_file_path_list(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_IsFileDropped(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    bool call_result = IsFileDropped();
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_LoadDroppedFiles(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    FilePathList call_result = LoadDroppedFiles();
    return solix_cvalue_ref(pack_file_path_list(vm_context, call_result));
}

static SolixCValue Raylib_UnloadDroppedFiles(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "UnloadDroppedFiles expected 1 arguments"); }
        return solix_cvalue_null();
    }
    UnloadDroppedFiles(unpack_file_path_list(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_GetDirectoryFileCount(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetDirectoryFileCount expected 1 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    int32_t call_result = (int32_t)GetDirectoryFileCount(str_ptr_0);
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_GetDirectoryFileCountEx(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetDirectoryFileCountEx expected 3 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    uint32_t str_addr_1 = solix_cvalue_as_ref(args[1]);
    char* str_ptr_1 = (ctx != NULL && str_addr_1 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_1, NULL) : NULL;
    int32_t call_result = (int32_t)GetDirectoryFileCountEx(str_ptr_0, str_ptr_1, solix_cvalue_as_bool(args[2]));
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (str_ptr_1 != NULL) { free(str_ptr_1); }
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_CompressData(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "CompressData expected 3 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t arr_addr_0 = solix_cvalue_as_ref(args[0]);
    uint32_t prim_cnt_0 = (ctx != NULL && arr_addr_0 > 0) ? solix_vm_array_len(ctx, arr_addr_0) : 0u;
    unsigned char* prim_vec_0 = (prim_cnt_0 > 0u) ? (unsigned char*)calloc(prim_cnt_0, sizeof(unsigned char)) : NULL;
    if (prim_vec_0 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_0; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_0, elem_idx);
            prim_vec_0[elem_idx] = (unsigned char)raw_val;
        }
    }
    uint32_t arr_addr_2 = solix_cvalue_as_ref(args[2]);
    uint32_t prim_cnt_2 = (ctx != NULL && arr_addr_2 > 0) ? solix_vm_array_len(ctx, arr_addr_2) : 0u;
    int* prim_vec_2 = (prim_cnt_2 > 0u) ? (int*)calloc(prim_cnt_2, sizeof(int)) : NULL;
    if (prim_vec_2 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_2; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_2, elem_idx);
            prim_vec_2[elem_idx] = (int)raw_val;
        }
    }
    uintptr_t call_result = (uintptr_t)CompressData(prim_vec_0, (int)solix_cvalue_as_i32(args[1]), prim_vec_2);
    if (prim_vec_2 != NULL && ctx != NULL && arr_addr_2 > 0) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_2; elem_idx++) {
            solix_vm_array_set_u64(ctx, arr_addr_2, elem_idx, (uint64_t)prim_vec_2[elem_idx]);
        }
    }
    if (prim_vec_0 != NULL) { free(prim_vec_0); }
    if (prim_vec_2 != NULL) { free(prim_vec_2); }
    return solix_cvalue_i64((int64_t)call_result);
}

static SolixCValue Raylib_DecompressData(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DecompressData expected 3 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t arr_addr_0 = solix_cvalue_as_ref(args[0]);
    uint32_t prim_cnt_0 = (ctx != NULL && arr_addr_0 > 0) ? solix_vm_array_len(ctx, arr_addr_0) : 0u;
    unsigned char* prim_vec_0 = (prim_cnt_0 > 0u) ? (unsigned char*)calloc(prim_cnt_0, sizeof(unsigned char)) : NULL;
    if (prim_vec_0 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_0; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_0, elem_idx);
            prim_vec_0[elem_idx] = (unsigned char)raw_val;
        }
    }
    uint32_t arr_addr_2 = solix_cvalue_as_ref(args[2]);
    uint32_t prim_cnt_2 = (ctx != NULL && arr_addr_2 > 0) ? solix_vm_array_len(ctx, arr_addr_2) : 0u;
    int* prim_vec_2 = (prim_cnt_2 > 0u) ? (int*)calloc(prim_cnt_2, sizeof(int)) : NULL;
    if (prim_vec_2 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_2; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_2, elem_idx);
            prim_vec_2[elem_idx] = (int)raw_val;
        }
    }
    uintptr_t call_result = (uintptr_t)DecompressData(prim_vec_0, (int)solix_cvalue_as_i32(args[1]), prim_vec_2);
    if (prim_vec_2 != NULL && ctx != NULL && arr_addr_2 > 0) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_2; elem_idx++) {
            solix_vm_array_set_u64(ctx, arr_addr_2, elem_idx, (uint64_t)prim_vec_2[elem_idx]);
        }
    }
    if (prim_vec_0 != NULL) { free(prim_vec_0); }
    if (prim_vec_2 != NULL) { free(prim_vec_2); }
    return solix_cvalue_i64((int64_t)call_result);
}

static SolixCValue Raylib_EncodeDataBase64(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "EncodeDataBase64 expected 3 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t arr_addr_0 = solix_cvalue_as_ref(args[0]);
    uint32_t prim_cnt_0 = (ctx != NULL && arr_addr_0 > 0) ? solix_vm_array_len(ctx, arr_addr_0) : 0u;
    unsigned char* prim_vec_0 = (prim_cnt_0 > 0u) ? (unsigned char*)calloc(prim_cnt_0, sizeof(unsigned char)) : NULL;
    if (prim_vec_0 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_0; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_0, elem_idx);
            prim_vec_0[elem_idx] = (unsigned char)raw_val;
        }
    }
    uint32_t arr_addr_2 = solix_cvalue_as_ref(args[2]);
    uint32_t prim_cnt_2 = (ctx != NULL && arr_addr_2 > 0) ? solix_vm_array_len(ctx, arr_addr_2) : 0u;
    int* prim_vec_2 = (prim_cnt_2 > 0u) ? (int*)calloc(prim_cnt_2, sizeof(int)) : NULL;
    if (prim_vec_2 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_2; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_2, elem_idx);
            prim_vec_2[elem_idx] = (int)raw_val;
        }
    }
    const char* call_result = EncodeDataBase64(prim_vec_0, (int)solix_cvalue_as_i32(args[1]), prim_vec_2);
    if (prim_vec_2 != NULL && ctx != NULL && arr_addr_2 > 0) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_2; elem_idx++) {
            solix_vm_array_set_u64(ctx, arr_addr_2, elem_idx, (uint64_t)prim_vec_2[elem_idx]);
        }
    }
    uint32_t addr = (call_result != NULL && ctx != NULL) ? solix_vm_alloc_string(ctx, call_result) : 0u;
    if (call_result != NULL) { MemFree((void*)call_result); }
    if (prim_vec_0 != NULL) { free(prim_vec_0); }
    if (prim_vec_2 != NULL) { free(prim_vec_2); }
    if (addr == 0u) { return solix_cvalue_null(); }
    return solix_cvalue_ref(addr);
}

static SolixCValue Raylib_DecodeDataBase64(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DecodeDataBase64 expected 2 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    uint32_t arr_addr_1 = solix_cvalue_as_ref(args[1]);
    uint32_t prim_cnt_1 = (ctx != NULL && arr_addr_1 > 0) ? solix_vm_array_len(ctx, arr_addr_1) : 0u;
    int* prim_vec_1 = (prim_cnt_1 > 0u) ? (int*)calloc(prim_cnt_1, sizeof(int)) : NULL;
    if (prim_vec_1 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_1; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_1, elem_idx);
            prim_vec_1[elem_idx] = (int)raw_val;
        }
    }
    uintptr_t call_result = (uintptr_t)DecodeDataBase64(str_ptr_0, prim_vec_1);
    if (prim_vec_1 != NULL && ctx != NULL && arr_addr_1 > 0) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_1; elem_idx++) {
            solix_vm_array_set_u64(ctx, arr_addr_1, elem_idx, (uint64_t)prim_vec_1[elem_idx]);
        }
    }
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (prim_vec_1 != NULL) { free(prim_vec_1); }
    return solix_cvalue_i64((int64_t)call_result);
}

static SolixCValue Raylib_ComputeCRC32(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ComputeCRC32 expected 2 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t arr_addr_0 = solix_cvalue_as_ref(args[0]);
    uint32_t prim_cnt_0 = (ctx != NULL && arr_addr_0 > 0) ? solix_vm_array_len(ctx, arr_addr_0) : 0u;
    unsigned char* prim_vec_0 = (prim_cnt_0 > 0u) ? (unsigned char*)calloc(prim_cnt_0, sizeof(unsigned char)) : NULL;
    if (prim_vec_0 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_0; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_0, elem_idx);
            prim_vec_0[elem_idx] = (unsigned char)raw_val;
        }
    }
    int32_t call_result = (int32_t)ComputeCRC32(prim_vec_0, (int)solix_cvalue_as_i32(args[1]));
    if (prim_vec_0 != NULL) { free(prim_vec_0); }
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_ComputeMD5(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ComputeMD5 expected 2 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t arr_addr_0 = solix_cvalue_as_ref(args[0]);
    uint32_t prim_cnt_0 = (ctx != NULL && arr_addr_0 > 0) ? solix_vm_array_len(ctx, arr_addr_0) : 0u;
    unsigned char* prim_vec_0 = (prim_cnt_0 > 0u) ? (unsigned char*)calloc(prim_cnt_0, sizeof(unsigned char)) : NULL;
    if (prim_vec_0 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_0; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_0, elem_idx);
            prim_vec_0[elem_idx] = (unsigned char)raw_val;
        }
    }
    uintptr_t call_result = (uintptr_t)ComputeMD5(prim_vec_0, (int)solix_cvalue_as_i32(args[1]));
    if (prim_vec_0 != NULL) { free(prim_vec_0); }
    return solix_cvalue_i64((int64_t)call_result);
}

static SolixCValue Raylib_ComputeSHA1(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ComputeSHA1 expected 2 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t arr_addr_0 = solix_cvalue_as_ref(args[0]);
    uint32_t prim_cnt_0 = (ctx != NULL && arr_addr_0 > 0) ? solix_vm_array_len(ctx, arr_addr_0) : 0u;
    unsigned char* prim_vec_0 = (prim_cnt_0 > 0u) ? (unsigned char*)calloc(prim_cnt_0, sizeof(unsigned char)) : NULL;
    if (prim_vec_0 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_0; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_0, elem_idx);
            prim_vec_0[elem_idx] = (unsigned char)raw_val;
        }
    }
    uintptr_t call_result = (uintptr_t)ComputeSHA1(prim_vec_0, (int)solix_cvalue_as_i32(args[1]));
    if (prim_vec_0 != NULL) { free(prim_vec_0); }
    return solix_cvalue_i64((int64_t)call_result);
}

static SolixCValue Raylib_ComputeSHA256(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ComputeSHA256 expected 2 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t arr_addr_0 = solix_cvalue_as_ref(args[0]);
    uint32_t prim_cnt_0 = (ctx != NULL && arr_addr_0 > 0) ? solix_vm_array_len(ctx, arr_addr_0) : 0u;
    unsigned char* prim_vec_0 = (prim_cnt_0 > 0u) ? (unsigned char*)calloc(prim_cnt_0, sizeof(unsigned char)) : NULL;
    if (prim_vec_0 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_0; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_0, elem_idx);
            prim_vec_0[elem_idx] = (unsigned char)raw_val;
        }
    }
    uintptr_t call_result = (uintptr_t)ComputeSHA256(prim_vec_0, (int)solix_cvalue_as_i32(args[1]));
    if (prim_vec_0 != NULL) { free(prim_vec_0); }
    return solix_cvalue_i64((int64_t)call_result);
}

static SolixCValue Raylib_LoadAutomationEventList(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "LoadAutomationEventList expected 1 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    AutomationEventList call_result = LoadAutomationEventList(str_ptr_0);
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    return solix_cvalue_ref(pack_automation_event_list(vm_context, call_result));
}

static SolixCValue Raylib_UnloadAutomationEventList(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "UnloadAutomationEventList expected 1 arguments"); }
        return solix_cvalue_null();
    }
    UnloadAutomationEventList(unpack_automation_event_list(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_ExportAutomationEventList(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ExportAutomationEventList expected 2 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_1 = solix_cvalue_as_ref(args[1]);
    char* str_ptr_1 = (ctx != NULL && str_addr_1 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_1, NULL) : NULL;
    bool call_result = ExportAutomationEventList(unpack_automation_event_list(vm_context, solix_cvalue_as_ref(args[0])), str_ptr_1);
    if (str_ptr_1 != NULL) { free(str_ptr_1); }
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_SetAutomationEventList(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetAutomationEventList expected 1 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t addr = solix_cvalue_as_ref(args[0]);
    if (addr == 0) {
        SetAutomationEventList(NULL);
        if (g_automation_event_list_ptr != NULL) { free(g_automation_event_list_ptr); g_automation_event_list_ptr = NULL; }
    } else {
        AutomationEventList* boxed_ptr = (AutomationEventList*)malloc(sizeof(AutomationEventList));
        if (boxed_ptr != NULL) {
            *boxed_ptr = unpack_automation_event_list(vm_context, addr);
            SetAutomationEventList(boxed_ptr);
            if (g_automation_event_list_ptr != NULL && g_automation_event_list_ptr != boxed_ptr) { free(g_automation_event_list_ptr); }
            g_automation_event_list_ptr = boxed_ptr;
        }
    }
    return solix_cvalue_null();
}

static SolixCValue Raylib_SetAutomationEventBaseFrame(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetAutomationEventBaseFrame expected 1 arguments"); }
        return solix_cvalue_null();
    }
    SetAutomationEventBaseFrame((int)solix_cvalue_as_i32(args[0]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_StartAutomationEventRecording(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    StartAutomationEventRecording();
    return solix_cvalue_null();
}

static SolixCValue Raylib_StopAutomationEventRecording(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    StopAutomationEventRecording();
    return solix_cvalue_null();
}

static SolixCValue Raylib_PlayAutomationEvent(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "PlayAutomationEvent expected 1 arguments"); }
        return solix_cvalue_null();
    }
    PlayAutomationEvent(unpack_automation_event(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_IsKeyPressed(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "IsKeyPressed expected 1 arguments"); }
        return solix_cvalue_null();
    }
    bool call_result = IsKeyPressed((int)solix_cvalue_as_i32(args[0]));
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_IsKeyPressedRepeat(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "IsKeyPressedRepeat expected 1 arguments"); }
        return solix_cvalue_null();
    }
    bool call_result = IsKeyPressedRepeat((int)solix_cvalue_as_i32(args[0]));
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_IsKeyDown(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "IsKeyDown expected 1 arguments"); }
        return solix_cvalue_null();
    }
    bool call_result = IsKeyDown((int)solix_cvalue_as_i32(args[0]));
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_IsKeyReleased(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "IsKeyReleased expected 1 arguments"); }
        return solix_cvalue_null();
    }
    bool call_result = IsKeyReleased((int)solix_cvalue_as_i32(args[0]));
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_IsKeyUp(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "IsKeyUp expected 1 arguments"); }
        return solix_cvalue_null();
    }
    bool call_result = IsKeyUp((int)solix_cvalue_as_i32(args[0]));
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_GetKeyPressed(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    int32_t call_result = (int32_t)GetKeyPressed();
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_GetCharPressed(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    int32_t call_result = (int32_t)GetCharPressed();
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_GetKeyName(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetKeyName expected 1 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    const char* call_result = GetKeyName((int)solix_cvalue_as_i32(args[0]));
    uint32_t addr = (call_result != NULL && ctx != NULL) ? solix_vm_alloc_string(ctx, call_result) : 0u;
    if (addr == 0u) { return solix_cvalue_null(); }
    return solix_cvalue_ref(addr);
}

static SolixCValue Raylib_SetExitKey(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetExitKey expected 1 arguments"); }
        return solix_cvalue_null();
    }
    SetExitKey((int)solix_cvalue_as_i32(args[0]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_IsGamepadAvailable(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "IsGamepadAvailable expected 1 arguments"); }
        return solix_cvalue_null();
    }
    bool call_result = IsGamepadAvailable((int)solix_cvalue_as_i32(args[0]));
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_GetGamepadName(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetGamepadName expected 1 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    const char* call_result = GetGamepadName((int)solix_cvalue_as_i32(args[0]));
    uint32_t addr = (call_result != NULL && ctx != NULL) ? solix_vm_alloc_string(ctx, call_result) : 0u;
    if (addr == 0u) { return solix_cvalue_null(); }
    return solix_cvalue_ref(addr);
}

static SolixCValue Raylib_IsGamepadButtonPressed(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "IsGamepadButtonPressed expected 2 arguments"); }
        return solix_cvalue_null();
    }
    bool call_result = IsGamepadButtonPressed((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]));
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_IsGamepadButtonDown(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "IsGamepadButtonDown expected 2 arguments"); }
        return solix_cvalue_null();
    }
    bool call_result = IsGamepadButtonDown((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]));
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_IsGamepadButtonReleased(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "IsGamepadButtonReleased expected 2 arguments"); }
        return solix_cvalue_null();
    }
    bool call_result = IsGamepadButtonReleased((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]));
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_IsGamepadButtonUp(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "IsGamepadButtonUp expected 2 arguments"); }
        return solix_cvalue_null();
    }
    bool call_result = IsGamepadButtonUp((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]));
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_GetGamepadButtonPressed(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    int32_t call_result = (int32_t)GetGamepadButtonPressed();
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_GetGamepadAxisCount(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetGamepadAxisCount expected 1 arguments"); }
        return solix_cvalue_null();
    }
    int32_t call_result = (int32_t)GetGamepadAxisCount((int)solix_cvalue_as_i32(args[0]));
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_GetGamepadAxisMovement(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetGamepadAxisMovement expected 2 arguments"); }
        return solix_cvalue_null();
    }
    double call_result = (double)GetGamepadAxisMovement((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]));
    return solix_cvalue_f64(call_result);
}

static SolixCValue Raylib_SetGamepadMappings(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetGamepadMappings expected 1 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    int32_t call_result = (int32_t)SetGamepadMappings(str_ptr_0);
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_SetGamepadVibration(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetGamepadVibration expected 4 arguments"); }
        return solix_cvalue_null();
    }
    SetGamepadVibration((int)solix_cvalue_as_i32(args[0]), (float)solix_cvalue_as_f64(args[1]), (float)solix_cvalue_as_f64(args[2]), (float)solix_cvalue_as_f64(args[3]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_IsMouseButtonPressed(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "IsMouseButtonPressed expected 1 arguments"); }
        return solix_cvalue_null();
    }
    bool call_result = IsMouseButtonPressed((int)solix_cvalue_as_i32(args[0]));
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_IsMouseButtonDown(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "IsMouseButtonDown expected 1 arguments"); }
        return solix_cvalue_null();
    }
    bool call_result = IsMouseButtonDown((int)solix_cvalue_as_i32(args[0]));
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_IsMouseButtonReleased(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "IsMouseButtonReleased expected 1 arguments"); }
        return solix_cvalue_null();
    }
    bool call_result = IsMouseButtonReleased((int)solix_cvalue_as_i32(args[0]));
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_IsMouseButtonUp(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "IsMouseButtonUp expected 1 arguments"); }
        return solix_cvalue_null();
    }
    bool call_result = IsMouseButtonUp((int)solix_cvalue_as_i32(args[0]));
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_GetMouseX(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    int32_t call_result = (int32_t)GetMouseX();
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_GetMouseY(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    int32_t call_result = (int32_t)GetMouseY();
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_GetMousePosition(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    Vector2 call_result = GetMousePosition();
    return solix_cvalue_ref(pack_vector2(vm_context, call_result));
}

static SolixCValue Raylib_GetMouseDelta(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    Vector2 call_result = GetMouseDelta();
    return solix_cvalue_ref(pack_vector2(vm_context, call_result));
}

static SolixCValue Raylib_SetMousePosition(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetMousePosition expected 2 arguments"); }
        return solix_cvalue_null();
    }
    SetMousePosition((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_SetMouseOffset(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetMouseOffset expected 2 arguments"); }
        return solix_cvalue_null();
    }
    SetMouseOffset((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_SetMouseScale(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetMouseScale expected 2 arguments"); }
        return solix_cvalue_null();
    }
    SetMouseScale((float)solix_cvalue_as_f64(args[0]), (float)solix_cvalue_as_f64(args[1]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_GetMouseWheelMove(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    double call_result = (double)GetMouseWheelMove();
    return solix_cvalue_f64(call_result);
}

static SolixCValue Raylib_GetMouseWheelMoveV(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    Vector2 call_result = GetMouseWheelMoveV();
    return solix_cvalue_ref(pack_vector2(vm_context, call_result));
}

static SolixCValue Raylib_SetMouseCursor(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetMouseCursor expected 1 arguments"); }
        return solix_cvalue_null();
    }
    SetMouseCursor((int)solix_cvalue_as_i32(args[0]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_GetTouchX(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    int32_t call_result = (int32_t)GetTouchX();
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_GetTouchY(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    int32_t call_result = (int32_t)GetTouchY();
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_GetTouchPosition(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetTouchPosition expected 1 arguments"); }
        return solix_cvalue_null();
    }
    Vector2 call_result = GetTouchPosition((int)solix_cvalue_as_i32(args[0]));
    return solix_cvalue_ref(pack_vector2(vm_context, call_result));
}

static SolixCValue Raylib_GetTouchPointId(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetTouchPointId expected 1 arguments"); }
        return solix_cvalue_null();
    }
    int32_t call_result = (int32_t)GetTouchPointId((int)solix_cvalue_as_i32(args[0]));
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_GetTouchPointCount(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    int32_t call_result = (int32_t)GetTouchPointCount();
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_SetGesturesEnabled(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetGesturesEnabled expected 1 arguments"); }
        return solix_cvalue_null();
    }
    SetGesturesEnabled((unsigned int)args[0].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_IsGestureDetected(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "IsGestureDetected expected 1 arguments"); }
        return solix_cvalue_null();
    }
    bool call_result = IsGestureDetected((unsigned int)args[0].payload);
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_GetGestureDetected(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    int32_t call_result = (int32_t)GetGestureDetected();
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_GetGestureHoldDuration(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    double call_result = (double)GetGestureHoldDuration();
    return solix_cvalue_f64(call_result);
}

static SolixCValue Raylib_GetGestureDragVector(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    Vector2 call_result = GetGestureDragVector();
    return solix_cvalue_ref(pack_vector2(vm_context, call_result));
}

static SolixCValue Raylib_GetGestureDragAngle(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    double call_result = (double)GetGestureDragAngle();
    return solix_cvalue_f64(call_result);
}

static SolixCValue Raylib_GetGesturePinchVector(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    Vector2 call_result = GetGesturePinchVector();
    return solix_cvalue_ref(pack_vector2(vm_context, call_result));
}

static SolixCValue Raylib_GetGesturePinchAngle(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    double call_result = (double)GetGesturePinchAngle();
    return solix_cvalue_f64(call_result);
}

static SolixCValue Raylib_UpdateCamera(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "UpdateCamera expected 2 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t camera3d_addr_0 = solix_cvalue_as_ref(args[0]);
    Camera3D camera3d_mut_0 = unpack_camera3d(vm_context, camera3d_addr_0);
    UpdateCamera(&camera3d_mut_0, (int)solix_cvalue_as_i32(args[1]));
    writeback_camera3d(vm_context, camera3d_addr_0, &camera3d_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_UpdateCameraPro(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "UpdateCameraPro expected 4 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t camera3d_addr_0 = solix_cvalue_as_ref(args[0]);
    Camera3D camera3d_mut_0 = unpack_camera3d(vm_context, camera3d_addr_0);
    UpdateCameraPro(&camera3d_mut_0, unpack_vector3(vm_context, solix_cvalue_as_ref(args[1])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[2])), (float)solix_cvalue_as_f64(args[3]));
    writeback_camera3d(vm_context, camera3d_addr_0, &camera3d_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_SetShapesTexture(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetShapesTexture expected 2 arguments"); }
        return solix_cvalue_null();
    }
    SetShapesTexture(unpack_texture(vm_context, solix_cvalue_as_ref(args[0])), unpack_rectangle(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_GetShapesTexture(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    Texture call_result = GetShapesTexture();
    return solix_cvalue_ref(pack_texture(vm_context, call_result));
}

static SolixCValue Raylib_GetShapesTextureRectangle(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    Rectangle call_result = GetShapesTextureRectangle();
    return solix_cvalue_ref(pack_rectangle(vm_context, call_result));
}

static SolixCValue Raylib_DrawPixel(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawPixel expected 3 arguments"); }
        return solix_cvalue_null();
    }
    DrawPixel((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]), unpack_color(vm_context, solix_cvalue_as_ref(args[2])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawPixelV(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawPixelV expected 2 arguments"); }
        return solix_cvalue_null();
    }
    DrawPixelV(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), unpack_color(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawLine(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawLine expected 5 arguments"); }
        return solix_cvalue_null();
    }
    DrawLine((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]), (int)solix_cvalue_as_i32(args[2]), (int)solix_cvalue_as_i32(args[3]), unpack_color(vm_context, solix_cvalue_as_ref(args[4])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawLineV(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawLineV expected 3 arguments"); }
        return solix_cvalue_null();
    }
    DrawLineV(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])), unpack_color(vm_context, solix_cvalue_as_ref(args[2])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawLineEx(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawLineEx expected 4 arguments"); }
        return solix_cvalue_null();
    }
    DrawLineEx(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])), (float)solix_cvalue_as_f64(args[2]), unpack_color(vm_context, solix_cvalue_as_ref(args[3])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawLineStrip(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawLineStrip expected 3 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t arr_addr_0 = solix_cvalue_as_ref(args[0]);
    uint32_t struct_cnt_0 = (ctx != NULL && arr_addr_0 > 0) ? solix_vm_array_len(ctx, arr_addr_0) : 0u;
    Vector2* struct_vec_0 = (struct_cnt_0 > 0u) ? (Vector2*)calloc(struct_cnt_0, sizeof(Vector2)) : NULL;
    if (struct_vec_0 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < struct_cnt_0; elem_idx++) {
            uint32_t child_addr = (uint32_t)solix_vm_array_get_u64(ctx, arr_addr_0, elem_idx);
            struct_vec_0[elem_idx] = unpack_vector2(vm_context, child_addr);
        }
    }
    DrawLineStrip(struct_vec_0, (int)solix_cvalue_as_i32(args[1]), unpack_color(vm_context, solix_cvalue_as_ref(args[2])));
    if (struct_vec_0 != NULL) { free(struct_vec_0); }
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawLineBezier(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawLineBezier expected 4 arguments"); }
        return solix_cvalue_null();
    }
    DrawLineBezier(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])), (float)solix_cvalue_as_f64(args[2]), unpack_color(vm_context, solix_cvalue_as_ref(args[3])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawLineDashed(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawLineDashed expected 5 arguments"); }
        return solix_cvalue_null();
    }
    DrawLineDashed(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])), (int)solix_cvalue_as_i32(args[2]), (int)solix_cvalue_as_i32(args[3]), unpack_color(vm_context, solix_cvalue_as_ref(args[4])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawTriangle(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawTriangle expected 4 arguments"); }
        return solix_cvalue_null();
    }
    DrawTriangle(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[2])), unpack_color(vm_context, solix_cvalue_as_ref(args[3])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawTriangleGradient(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 6u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawTriangleGradient expected 6 arguments"); }
        return solix_cvalue_null();
    }
    DrawTriangleGradient(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[2])), unpack_color(vm_context, solix_cvalue_as_ref(args[3])), unpack_color(vm_context, solix_cvalue_as_ref(args[4])), unpack_color(vm_context, solix_cvalue_as_ref(args[5])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawTriangleLines(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawTriangleLines expected 4 arguments"); }
        return solix_cvalue_null();
    }
    DrawTriangleLines(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[2])), unpack_color(vm_context, solix_cvalue_as_ref(args[3])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawTriangleLinesEx(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawTriangleLinesEx expected 5 arguments"); }
        return solix_cvalue_null();
    }
    DrawTriangleLinesEx(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[2])), (float)solix_cvalue_as_f64(args[3]), unpack_color(vm_context, solix_cvalue_as_ref(args[4])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawTriangleFan(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawTriangleFan expected 3 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t arr_addr_0 = solix_cvalue_as_ref(args[0]);
    uint32_t struct_cnt_0 = (ctx != NULL && arr_addr_0 > 0) ? solix_vm_array_len(ctx, arr_addr_0) : 0u;
    Vector2* struct_vec_0 = (struct_cnt_0 > 0u) ? (Vector2*)calloc(struct_cnt_0, sizeof(Vector2)) : NULL;
    if (struct_vec_0 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < struct_cnt_0; elem_idx++) {
            uint32_t child_addr = (uint32_t)solix_vm_array_get_u64(ctx, arr_addr_0, elem_idx);
            struct_vec_0[elem_idx] = unpack_vector2(vm_context, child_addr);
        }
    }
    DrawTriangleFan(struct_vec_0, (int)solix_cvalue_as_i32(args[1]), unpack_color(vm_context, solix_cvalue_as_ref(args[2])));
    if (struct_vec_0 != NULL) { free(struct_vec_0); }
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawTriangleStrip(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawTriangleStrip expected 3 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t arr_addr_0 = solix_cvalue_as_ref(args[0]);
    uint32_t struct_cnt_0 = (ctx != NULL && arr_addr_0 > 0) ? solix_vm_array_len(ctx, arr_addr_0) : 0u;
    Vector2* struct_vec_0 = (struct_cnt_0 > 0u) ? (Vector2*)calloc(struct_cnt_0, sizeof(Vector2)) : NULL;
    if (struct_vec_0 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < struct_cnt_0; elem_idx++) {
            uint32_t child_addr = (uint32_t)solix_vm_array_get_u64(ctx, arr_addr_0, elem_idx);
            struct_vec_0[elem_idx] = unpack_vector2(vm_context, child_addr);
        }
    }
    DrawTriangleStrip(struct_vec_0, (int)solix_cvalue_as_i32(args[1]), unpack_color(vm_context, solix_cvalue_as_ref(args[2])));
    if (struct_vec_0 != NULL) { free(struct_vec_0); }
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawRectangle(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawRectangle expected 5 arguments"); }
        return solix_cvalue_null();
    }
    DrawRectangle((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]), (int)solix_cvalue_as_i32(args[2]), (int)solix_cvalue_as_i32(args[3]), unpack_color(vm_context, solix_cvalue_as_ref(args[4])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawRectangleV(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawRectangleV expected 3 arguments"); }
        return solix_cvalue_null();
    }
    DrawRectangleV(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])), unpack_color(vm_context, solix_cvalue_as_ref(args[2])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawRectangleRec(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawRectangleRec expected 2 arguments"); }
        return solix_cvalue_null();
    }
    DrawRectangleRec(unpack_rectangle(vm_context, solix_cvalue_as_ref(args[0])), unpack_color(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawRectanglePro(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawRectanglePro expected 4 arguments"); }
        return solix_cvalue_null();
    }
    DrawRectanglePro(unpack_rectangle(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])), (float)solix_cvalue_as_f64(args[2]), unpack_color(vm_context, solix_cvalue_as_ref(args[3])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawRectangleGradientV(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 6u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawRectangleGradientV expected 6 arguments"); }
        return solix_cvalue_null();
    }
    DrawRectangleGradientV((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]), (int)solix_cvalue_as_i32(args[2]), (int)solix_cvalue_as_i32(args[3]), unpack_color(vm_context, solix_cvalue_as_ref(args[4])), unpack_color(vm_context, solix_cvalue_as_ref(args[5])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawRectangleGradientH(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 6u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawRectangleGradientH expected 6 arguments"); }
        return solix_cvalue_null();
    }
    DrawRectangleGradientH((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]), (int)solix_cvalue_as_i32(args[2]), (int)solix_cvalue_as_i32(args[3]), unpack_color(vm_context, solix_cvalue_as_ref(args[4])), unpack_color(vm_context, solix_cvalue_as_ref(args[5])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawRectangleGradientEx(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawRectangleGradientEx expected 5 arguments"); }
        return solix_cvalue_null();
    }
    DrawRectangleGradientEx(unpack_rectangle(vm_context, solix_cvalue_as_ref(args[0])), unpack_color(vm_context, solix_cvalue_as_ref(args[1])), unpack_color(vm_context, solix_cvalue_as_ref(args[2])), unpack_color(vm_context, solix_cvalue_as_ref(args[3])), unpack_color(vm_context, solix_cvalue_as_ref(args[4])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawRectangleLines(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawRectangleLines expected 5 arguments"); }
        return solix_cvalue_null();
    }
    DrawRectangleLines((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]), (int)solix_cvalue_as_i32(args[2]), (int)solix_cvalue_as_i32(args[3]), unpack_color(vm_context, solix_cvalue_as_ref(args[4])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawRectangleLinesEx(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawRectangleLinesEx expected 3 arguments"); }
        return solix_cvalue_null();
    }
    DrawRectangleLinesEx(unpack_rectangle(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]), unpack_color(vm_context, solix_cvalue_as_ref(args[2])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawRectangleRounded(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawRectangleRounded expected 4 arguments"); }
        return solix_cvalue_null();
    }
    DrawRectangleRounded(unpack_rectangle(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]), (int)solix_cvalue_as_i32(args[2]), unpack_color(vm_context, solix_cvalue_as_ref(args[3])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawRectangleRoundedLines(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawRectangleRoundedLines expected 4 arguments"); }
        return solix_cvalue_null();
    }
    DrawRectangleRoundedLines(unpack_rectangle(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]), (int)solix_cvalue_as_i32(args[2]), unpack_color(vm_context, solix_cvalue_as_ref(args[3])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawRectangleRoundedLinesEx(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawRectangleRoundedLinesEx expected 5 arguments"); }
        return solix_cvalue_null();
    }
    DrawRectangleRoundedLinesEx(unpack_rectangle(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]), (int)solix_cvalue_as_i32(args[2]), (float)solix_cvalue_as_f64(args[3]), unpack_color(vm_context, solix_cvalue_as_ref(args[4])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawPoly(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawPoly expected 5 arguments"); }
        return solix_cvalue_null();
    }
    DrawPoly(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), (int)solix_cvalue_as_i32(args[1]), (float)solix_cvalue_as_f64(args[2]), (float)solix_cvalue_as_f64(args[3]), unpack_color(vm_context, solix_cvalue_as_ref(args[4])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawPolyLines(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawPolyLines expected 5 arguments"); }
        return solix_cvalue_null();
    }
    DrawPolyLines(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), (int)solix_cvalue_as_i32(args[1]), (float)solix_cvalue_as_f64(args[2]), (float)solix_cvalue_as_f64(args[3]), unpack_color(vm_context, solix_cvalue_as_ref(args[4])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawPolyLinesEx(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 6u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawPolyLinesEx expected 6 arguments"); }
        return solix_cvalue_null();
    }
    DrawPolyLinesEx(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), (int)solix_cvalue_as_i32(args[1]), (float)solix_cvalue_as_f64(args[2]), (float)solix_cvalue_as_f64(args[3]), (float)solix_cvalue_as_f64(args[4]), unpack_color(vm_context, solix_cvalue_as_ref(args[5])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawCircle(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawCircle expected 4 arguments"); }
        return solix_cvalue_null();
    }
    DrawCircle((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]), (float)solix_cvalue_as_f64(args[2]), unpack_color(vm_context, solix_cvalue_as_ref(args[3])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawCircleV(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawCircleV expected 3 arguments"); }
        return solix_cvalue_null();
    }
    DrawCircleV(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]), unpack_color(vm_context, solix_cvalue_as_ref(args[2])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawCircleGradient(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawCircleGradient expected 4 arguments"); }
        return solix_cvalue_null();
    }
    DrawCircleGradient(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]), unpack_color(vm_context, solix_cvalue_as_ref(args[2])), unpack_color(vm_context, solix_cvalue_as_ref(args[3])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawCircleSector(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 6u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawCircleSector expected 6 arguments"); }
        return solix_cvalue_null();
    }
    DrawCircleSector(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]), (float)solix_cvalue_as_f64(args[2]), (float)solix_cvalue_as_f64(args[3]), (int)solix_cvalue_as_i32(args[4]), unpack_color(vm_context, solix_cvalue_as_ref(args[5])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawCircleSectorLines(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 6u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawCircleSectorLines expected 6 arguments"); }
        return solix_cvalue_null();
    }
    DrawCircleSectorLines(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]), (float)solix_cvalue_as_f64(args[2]), (float)solix_cvalue_as_f64(args[3]), (int)solix_cvalue_as_i32(args[4]), unpack_color(vm_context, solix_cvalue_as_ref(args[5])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawCircleSectorLinesEx(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 7u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawCircleSectorLinesEx expected 7 arguments"); }
        return solix_cvalue_null();
    }
    DrawCircleSectorLinesEx(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]), (float)solix_cvalue_as_f64(args[2]), (float)solix_cvalue_as_f64(args[3]), (int)solix_cvalue_as_i32(args[4]), (float)solix_cvalue_as_f64(args[5]), unpack_color(vm_context, solix_cvalue_as_ref(args[6])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawCircleLines(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawCircleLines expected 4 arguments"); }
        return solix_cvalue_null();
    }
    DrawCircleLines((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]), (float)solix_cvalue_as_f64(args[2]), unpack_color(vm_context, solix_cvalue_as_ref(args[3])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawCircleLinesV(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawCircleLinesV expected 3 arguments"); }
        return solix_cvalue_null();
    }
    DrawCircleLinesV(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]), unpack_color(vm_context, solix_cvalue_as_ref(args[2])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawCircleLinesEx(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawCircleLinesEx expected 4 arguments"); }
        return solix_cvalue_null();
    }
    DrawCircleLinesEx(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]), (float)solix_cvalue_as_f64(args[2]), unpack_color(vm_context, solix_cvalue_as_ref(args[3])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawEllipse(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawEllipse expected 5 arguments"); }
        return solix_cvalue_null();
    }
    DrawEllipse((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]), (float)solix_cvalue_as_f64(args[2]), (float)solix_cvalue_as_f64(args[3]), unpack_color(vm_context, solix_cvalue_as_ref(args[4])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawEllipseV(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawEllipseV expected 4 arguments"); }
        return solix_cvalue_null();
    }
    DrawEllipseV(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]), (float)solix_cvalue_as_f64(args[2]), unpack_color(vm_context, solix_cvalue_as_ref(args[3])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawEllipseLines(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawEllipseLines expected 5 arguments"); }
        return solix_cvalue_null();
    }
    DrawEllipseLines((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]), (float)solix_cvalue_as_f64(args[2]), (float)solix_cvalue_as_f64(args[3]), unpack_color(vm_context, solix_cvalue_as_ref(args[4])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawEllipseLinesV(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawEllipseLinesV expected 4 arguments"); }
        return solix_cvalue_null();
    }
    DrawEllipseLinesV(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]), (float)solix_cvalue_as_f64(args[2]), unpack_color(vm_context, solix_cvalue_as_ref(args[3])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawEllipseLinesEx(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawEllipseLinesEx expected 5 arguments"); }
        return solix_cvalue_null();
    }
    DrawEllipseLinesEx(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]), (float)solix_cvalue_as_f64(args[2]), (float)solix_cvalue_as_f64(args[3]), unpack_color(vm_context, solix_cvalue_as_ref(args[4])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawRing(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 7u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawRing expected 7 arguments"); }
        return solix_cvalue_null();
    }
    DrawRing(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]), (float)solix_cvalue_as_f64(args[2]), (float)solix_cvalue_as_f64(args[3]), (float)solix_cvalue_as_f64(args[4]), (int)solix_cvalue_as_i32(args[5]), unpack_color(vm_context, solix_cvalue_as_ref(args[6])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawRingLines(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 7u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawRingLines expected 7 arguments"); }
        return solix_cvalue_null();
    }
    DrawRingLines(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]), (float)solix_cvalue_as_f64(args[2]), (float)solix_cvalue_as_f64(args[3]), (float)solix_cvalue_as_f64(args[4]), (int)solix_cvalue_as_i32(args[5]), unpack_color(vm_context, solix_cvalue_as_ref(args[6])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawRingLinesEx(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 8u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawRingLinesEx expected 8 arguments"); }
        return solix_cvalue_null();
    }
    DrawRingLinesEx(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]), (float)solix_cvalue_as_f64(args[2]), (float)solix_cvalue_as_f64(args[3]), (float)solix_cvalue_as_f64(args[4]), (int)solix_cvalue_as_i32(args[5]), (float)solix_cvalue_as_f64(args[6]), unpack_color(vm_context, solix_cvalue_as_ref(args[7])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawSplineLinear(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawSplineLinear expected 4 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t arr_addr_0 = solix_cvalue_as_ref(args[0]);
    uint32_t struct_cnt_0 = (ctx != NULL && arr_addr_0 > 0) ? solix_vm_array_len(ctx, arr_addr_0) : 0u;
    Vector2* struct_vec_0 = (struct_cnt_0 > 0u) ? (Vector2*)calloc(struct_cnt_0, sizeof(Vector2)) : NULL;
    if (struct_vec_0 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < struct_cnt_0; elem_idx++) {
            uint32_t child_addr = (uint32_t)solix_vm_array_get_u64(ctx, arr_addr_0, elem_idx);
            struct_vec_0[elem_idx] = unpack_vector2(vm_context, child_addr);
        }
    }
    DrawSplineLinear(struct_vec_0, (int)solix_cvalue_as_i32(args[1]), (float)solix_cvalue_as_f64(args[2]), unpack_color(vm_context, solix_cvalue_as_ref(args[3])));
    if (struct_vec_0 != NULL) { free(struct_vec_0); }
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawSplineBasis(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawSplineBasis expected 4 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t arr_addr_0 = solix_cvalue_as_ref(args[0]);
    uint32_t struct_cnt_0 = (ctx != NULL && arr_addr_0 > 0) ? solix_vm_array_len(ctx, arr_addr_0) : 0u;
    Vector2* struct_vec_0 = (struct_cnt_0 > 0u) ? (Vector2*)calloc(struct_cnt_0, sizeof(Vector2)) : NULL;
    if (struct_vec_0 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < struct_cnt_0; elem_idx++) {
            uint32_t child_addr = (uint32_t)solix_vm_array_get_u64(ctx, arr_addr_0, elem_idx);
            struct_vec_0[elem_idx] = unpack_vector2(vm_context, child_addr);
        }
    }
    DrawSplineBasis(struct_vec_0, (int)solix_cvalue_as_i32(args[1]), (float)solix_cvalue_as_f64(args[2]), unpack_color(vm_context, solix_cvalue_as_ref(args[3])));
    if (struct_vec_0 != NULL) { free(struct_vec_0); }
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawSplineCatmullRom(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawSplineCatmullRom expected 4 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t arr_addr_0 = solix_cvalue_as_ref(args[0]);
    uint32_t struct_cnt_0 = (ctx != NULL && arr_addr_0 > 0) ? solix_vm_array_len(ctx, arr_addr_0) : 0u;
    Vector2* struct_vec_0 = (struct_cnt_0 > 0u) ? (Vector2*)calloc(struct_cnt_0, sizeof(Vector2)) : NULL;
    if (struct_vec_0 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < struct_cnt_0; elem_idx++) {
            uint32_t child_addr = (uint32_t)solix_vm_array_get_u64(ctx, arr_addr_0, elem_idx);
            struct_vec_0[elem_idx] = unpack_vector2(vm_context, child_addr);
        }
    }
    DrawSplineCatmullRom(struct_vec_0, (int)solix_cvalue_as_i32(args[1]), (float)solix_cvalue_as_f64(args[2]), unpack_color(vm_context, solix_cvalue_as_ref(args[3])));
    if (struct_vec_0 != NULL) { free(struct_vec_0); }
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawSplineBezierQuadratic(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawSplineBezierQuadratic expected 4 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t arr_addr_0 = solix_cvalue_as_ref(args[0]);
    uint32_t struct_cnt_0 = (ctx != NULL && arr_addr_0 > 0) ? solix_vm_array_len(ctx, arr_addr_0) : 0u;
    Vector2* struct_vec_0 = (struct_cnt_0 > 0u) ? (Vector2*)calloc(struct_cnt_0, sizeof(Vector2)) : NULL;
    if (struct_vec_0 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < struct_cnt_0; elem_idx++) {
            uint32_t child_addr = (uint32_t)solix_vm_array_get_u64(ctx, arr_addr_0, elem_idx);
            struct_vec_0[elem_idx] = unpack_vector2(vm_context, child_addr);
        }
    }
    DrawSplineBezierQuadratic(struct_vec_0, (int)solix_cvalue_as_i32(args[1]), (float)solix_cvalue_as_f64(args[2]), unpack_color(vm_context, solix_cvalue_as_ref(args[3])));
    if (struct_vec_0 != NULL) { free(struct_vec_0); }
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawSplineBezierCubic(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawSplineBezierCubic expected 4 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t arr_addr_0 = solix_cvalue_as_ref(args[0]);
    uint32_t struct_cnt_0 = (ctx != NULL && arr_addr_0 > 0) ? solix_vm_array_len(ctx, arr_addr_0) : 0u;
    Vector2* struct_vec_0 = (struct_cnt_0 > 0u) ? (Vector2*)calloc(struct_cnt_0, sizeof(Vector2)) : NULL;
    if (struct_vec_0 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < struct_cnt_0; elem_idx++) {
            uint32_t child_addr = (uint32_t)solix_vm_array_get_u64(ctx, arr_addr_0, elem_idx);
            struct_vec_0[elem_idx] = unpack_vector2(vm_context, child_addr);
        }
    }
    DrawSplineBezierCubic(struct_vec_0, (int)solix_cvalue_as_i32(args[1]), (float)solix_cvalue_as_f64(args[2]), unpack_color(vm_context, solix_cvalue_as_ref(args[3])));
    if (struct_vec_0 != NULL) { free(struct_vec_0); }
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawSplineSegmentLinear(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawSplineSegmentLinear expected 4 arguments"); }
        return solix_cvalue_null();
    }
    DrawSplineSegmentLinear(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])), (float)solix_cvalue_as_f64(args[2]), unpack_color(vm_context, solix_cvalue_as_ref(args[3])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawSplineSegmentBasis(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 6u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawSplineSegmentBasis expected 6 arguments"); }
        return solix_cvalue_null();
    }
    DrawSplineSegmentBasis(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[2])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[3])), (float)solix_cvalue_as_f64(args[4]), unpack_color(vm_context, solix_cvalue_as_ref(args[5])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawSplineSegmentCatmullRom(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 6u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawSplineSegmentCatmullRom expected 6 arguments"); }
        return solix_cvalue_null();
    }
    DrawSplineSegmentCatmullRom(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[2])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[3])), (float)solix_cvalue_as_f64(args[4]), unpack_color(vm_context, solix_cvalue_as_ref(args[5])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawSplineSegmentBezierQuadratic(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawSplineSegmentBezierQuadratic expected 5 arguments"); }
        return solix_cvalue_null();
    }
    DrawSplineSegmentBezierQuadratic(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[2])), (float)solix_cvalue_as_f64(args[3]), unpack_color(vm_context, solix_cvalue_as_ref(args[4])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawSplineSegmentBezierCubic(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 6u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawSplineSegmentBezierCubic expected 6 arguments"); }
        return solix_cvalue_null();
    }
    DrawSplineSegmentBezierCubic(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[2])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[3])), (float)solix_cvalue_as_f64(args[4]), unpack_color(vm_context, solix_cvalue_as_ref(args[5])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_GetSplinePointLinear(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetSplinePointLinear expected 3 arguments"); }
        return solix_cvalue_null();
    }
    Vector2 call_result = GetSplinePointLinear(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])), (float)solix_cvalue_as_f64(args[2]));
    return solix_cvalue_ref(pack_vector2(vm_context, call_result));
}

static SolixCValue Raylib_GetSplinePointBasis(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetSplinePointBasis expected 5 arguments"); }
        return solix_cvalue_null();
    }
    Vector2 call_result = GetSplinePointBasis(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[2])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[3])), (float)solix_cvalue_as_f64(args[4]));
    return solix_cvalue_ref(pack_vector2(vm_context, call_result));
}

static SolixCValue Raylib_GetSplinePointCatmullRom(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetSplinePointCatmullRom expected 5 arguments"); }
        return solix_cvalue_null();
    }
    Vector2 call_result = GetSplinePointCatmullRom(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[2])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[3])), (float)solix_cvalue_as_f64(args[4]));
    return solix_cvalue_ref(pack_vector2(vm_context, call_result));
}

static SolixCValue Raylib_GetSplinePointBezierQuadratic(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetSplinePointBezierQuadratic expected 4 arguments"); }
        return solix_cvalue_null();
    }
    Vector2 call_result = GetSplinePointBezierQuadratic(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[2])), (float)solix_cvalue_as_f64(args[3]));
    return solix_cvalue_ref(pack_vector2(vm_context, call_result));
}

static SolixCValue Raylib_GetSplinePointBezierCubic(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetSplinePointBezierCubic expected 5 arguments"); }
        return solix_cvalue_null();
    }
    Vector2 call_result = GetSplinePointBezierCubic(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[2])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[3])), (float)solix_cvalue_as_f64(args[4]));
    return solix_cvalue_ref(pack_vector2(vm_context, call_result));
}

static SolixCValue Raylib_CheckCollisionRecs(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "CheckCollisionRecs expected 2 arguments"); }
        return solix_cvalue_null();
    }
    bool call_result = CheckCollisionRecs(unpack_rectangle(vm_context, solix_cvalue_as_ref(args[0])), unpack_rectangle(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_CheckCollisionCircles(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "CheckCollisionCircles expected 4 arguments"); }
        return solix_cvalue_null();
    }
    bool call_result = CheckCollisionCircles(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]), unpack_vector2(vm_context, solix_cvalue_as_ref(args[2])), (float)solix_cvalue_as_f64(args[3]));
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_CheckCollisionCircleRec(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "CheckCollisionCircleRec expected 3 arguments"); }
        return solix_cvalue_null();
    }
    bool call_result = CheckCollisionCircleRec(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]), unpack_rectangle(vm_context, solix_cvalue_as_ref(args[2])));
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_CheckCollisionCircleLine(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "CheckCollisionCircleLine expected 4 arguments"); }
        return solix_cvalue_null();
    }
    bool call_result = CheckCollisionCircleLine(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]), unpack_vector2(vm_context, solix_cvalue_as_ref(args[2])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[3])));
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_CheckCollisionPointRec(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "CheckCollisionPointRec expected 2 arguments"); }
        return solix_cvalue_null();
    }
    bool call_result = CheckCollisionPointRec(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), unpack_rectangle(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_CheckCollisionPointCircle(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "CheckCollisionPointCircle expected 3 arguments"); }
        return solix_cvalue_null();
    }
    bool call_result = CheckCollisionPointCircle(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])), (float)solix_cvalue_as_f64(args[2]));
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_CheckCollisionPointTriangle(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "CheckCollisionPointTriangle expected 4 arguments"); }
        return solix_cvalue_null();
    }
    bool call_result = CheckCollisionPointTriangle(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[2])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[3])));
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_CheckCollisionPointLine(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "CheckCollisionPointLine expected 4 arguments"); }
        return solix_cvalue_null();
    }
    bool call_result = CheckCollisionPointLine(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[2])), (int)solix_cvalue_as_i32(args[3]));
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_CheckCollisionPointPoly(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "CheckCollisionPointPoly expected 3 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t arr_addr_1 = solix_cvalue_as_ref(args[1]);
    uint32_t struct_cnt_1 = (ctx != NULL && arr_addr_1 > 0) ? solix_vm_array_len(ctx, arr_addr_1) : 0u;
    Vector2* struct_vec_1 = (struct_cnt_1 > 0u) ? (Vector2*)calloc(struct_cnt_1, sizeof(Vector2)) : NULL;
    if (struct_vec_1 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < struct_cnt_1; elem_idx++) {
            uint32_t child_addr = (uint32_t)solix_vm_array_get_u64(ctx, arr_addr_1, elem_idx);
            struct_vec_1[elem_idx] = unpack_vector2(vm_context, child_addr);
        }
    }
    bool call_result = CheckCollisionPointPoly(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), struct_vec_1, (int)solix_cvalue_as_i32(args[2]));
    if (struct_vec_1 != NULL) { free(struct_vec_1); }
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_CheckCollisionLines(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "CheckCollisionLines expected 5 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t vector2_addr_4 = solix_cvalue_as_ref(args[4]);
    Vector2 vector2_mut_4 = unpack_vector2(vm_context, vector2_addr_4);
    bool call_result = CheckCollisionLines(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[2])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[3])), &vector2_mut_4);
    writeback_vector2(vm_context, vector2_addr_4, &vector2_mut_4);
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_GetCollisionRec(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetCollisionRec expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Rectangle call_result = GetCollisionRec(unpack_rectangle(vm_context, solix_cvalue_as_ref(args[0])), unpack_rectangle(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_ref(pack_rectangle(vm_context, call_result));
}

static SolixCValue Raylib_LoadImage(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "LoadImage expected 1 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    Image call_result = LoadImage(str_ptr_0);
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    return solix_cvalue_ref(pack_image(vm_context, call_result));
}

static SolixCValue Raylib_LoadImageRaw(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "LoadImageRaw expected 5 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    Image call_result = LoadImageRaw(str_ptr_0, (int)solix_cvalue_as_i32(args[1]), (int)solix_cvalue_as_i32(args[2]), (int)solix_cvalue_as_i32(args[3]), (int)solix_cvalue_as_i32(args[4]));
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    return solix_cvalue_ref(pack_image(vm_context, call_result));
}

static SolixCValue Raylib_LoadImageAnim(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "LoadImageAnim expected 2 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    uint32_t arr_addr_1 = solix_cvalue_as_ref(args[1]);
    uint32_t prim_cnt_1 = (ctx != NULL && arr_addr_1 > 0) ? solix_vm_array_len(ctx, arr_addr_1) : 0u;
    int* prim_vec_1 = (prim_cnt_1 > 0u) ? (int*)calloc(prim_cnt_1, sizeof(int)) : NULL;
    if (prim_vec_1 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_1; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_1, elem_idx);
            prim_vec_1[elem_idx] = (int)raw_val;
        }
    }
    Image call_result = LoadImageAnim(str_ptr_0, prim_vec_1);
    if (prim_vec_1 != NULL && ctx != NULL && arr_addr_1 > 0) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_1; elem_idx++) {
            solix_vm_array_set_u64(ctx, arr_addr_1, elem_idx, (uint64_t)prim_vec_1[elem_idx]);
        }
    }
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (prim_vec_1 != NULL) { free(prim_vec_1); }
    return solix_cvalue_ref(pack_image(vm_context, call_result));
}

static SolixCValue Raylib_LoadImageAnimFromMemory(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "LoadImageAnimFromMemory expected 4 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    uint32_t arr_addr_1 = solix_cvalue_as_ref(args[1]);
    uint32_t prim_cnt_1 = (ctx != NULL && arr_addr_1 > 0) ? solix_vm_array_len(ctx, arr_addr_1) : 0u;
    unsigned char* prim_vec_1 = (prim_cnt_1 > 0u) ? (unsigned char*)calloc(prim_cnt_1, sizeof(unsigned char)) : NULL;
    if (prim_vec_1 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_1; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_1, elem_idx);
            prim_vec_1[elem_idx] = (unsigned char)raw_val;
        }
    }
    uint32_t arr_addr_3 = solix_cvalue_as_ref(args[3]);
    uint32_t prim_cnt_3 = (ctx != NULL && arr_addr_3 > 0) ? solix_vm_array_len(ctx, arr_addr_3) : 0u;
    int* prim_vec_3 = (prim_cnt_3 > 0u) ? (int*)calloc(prim_cnt_3, sizeof(int)) : NULL;
    if (prim_vec_3 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_3; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_3, elem_idx);
            prim_vec_3[elem_idx] = (int)raw_val;
        }
    }
    Image call_result = LoadImageAnimFromMemory(str_ptr_0, prim_vec_1, (int)solix_cvalue_as_i32(args[2]), prim_vec_3);
    if (prim_vec_3 != NULL && ctx != NULL && arr_addr_3 > 0) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_3; elem_idx++) {
            solix_vm_array_set_u64(ctx, arr_addr_3, elem_idx, (uint64_t)prim_vec_3[elem_idx]);
        }
    }
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (prim_vec_1 != NULL) { free(prim_vec_1); }
    if (prim_vec_3 != NULL) { free(prim_vec_3); }
    return solix_cvalue_ref(pack_image(vm_context, call_result));
}

static SolixCValue Raylib_LoadImageFromMemory(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "LoadImageFromMemory expected 3 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    uint32_t arr_addr_1 = solix_cvalue_as_ref(args[1]);
    uint32_t prim_cnt_1 = (ctx != NULL && arr_addr_1 > 0) ? solix_vm_array_len(ctx, arr_addr_1) : 0u;
    unsigned char* prim_vec_1 = (prim_cnt_1 > 0u) ? (unsigned char*)calloc(prim_cnt_1, sizeof(unsigned char)) : NULL;
    if (prim_vec_1 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_1; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_1, elem_idx);
            prim_vec_1[elem_idx] = (unsigned char)raw_val;
        }
    }
    Image call_result = LoadImageFromMemory(str_ptr_0, prim_vec_1, (int)solix_cvalue_as_i32(args[2]));
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (prim_vec_1 != NULL) { free(prim_vec_1); }
    return solix_cvalue_ref(pack_image(vm_context, call_result));
}

static SolixCValue Raylib_LoadImageFromTexture(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "LoadImageFromTexture expected 1 arguments"); }
        return solix_cvalue_null();
    }
    Image call_result = LoadImageFromTexture(unpack_texture(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_ref(pack_image(vm_context, call_result));
}

static SolixCValue Raylib_LoadImageFromScreen(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    Image call_result = LoadImageFromScreen();
    return solix_cvalue_ref(pack_image(vm_context, call_result));
}

static SolixCValue Raylib_IsImageValid(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "IsImageValid expected 1 arguments"); }
        return solix_cvalue_null();
    }
    bool call_result = IsImageValid(unpack_image(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_UnloadImage(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "UnloadImage expected 1 arguments"); }
        return solix_cvalue_null();
    }
    UnloadImage(unpack_image(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_ExportImage(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ExportImage expected 2 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_1 = solix_cvalue_as_ref(args[1]);
    char* str_ptr_1 = (ctx != NULL && str_addr_1 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_1, NULL) : NULL;
    bool call_result = ExportImage(unpack_image(vm_context, solix_cvalue_as_ref(args[0])), str_ptr_1);
    if (str_ptr_1 != NULL) { free(str_ptr_1); }
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_ExportImageToMemory(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ExportImageToMemory expected 3 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_1 = solix_cvalue_as_ref(args[1]);
    char* str_ptr_1 = (ctx != NULL && str_addr_1 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_1, NULL) : NULL;
    uint32_t arr_addr_2 = solix_cvalue_as_ref(args[2]);
    uint32_t prim_cnt_2 = (ctx != NULL && arr_addr_2 > 0) ? solix_vm_array_len(ctx, arr_addr_2) : 0u;
    int* prim_vec_2 = (prim_cnt_2 > 0u) ? (int*)calloc(prim_cnt_2, sizeof(int)) : NULL;
    if (prim_vec_2 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_2; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_2, elem_idx);
            prim_vec_2[elem_idx] = (int)raw_val;
        }
    }
    uintptr_t call_result = (uintptr_t)ExportImageToMemory(unpack_image(vm_context, solix_cvalue_as_ref(args[0])), str_ptr_1, prim_vec_2);
    if (prim_vec_2 != NULL && ctx != NULL && arr_addr_2 > 0) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_2; elem_idx++) {
            solix_vm_array_set_u64(ctx, arr_addr_2, elem_idx, (uint64_t)prim_vec_2[elem_idx]);
        }
    }
    if (str_ptr_1 != NULL) { free(str_ptr_1); }
    if (prim_vec_2 != NULL) { free(prim_vec_2); }
    return solix_cvalue_i64((int64_t)call_result);
}

static SolixCValue Raylib_ExportImageAsCode(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ExportImageAsCode expected 2 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_1 = solix_cvalue_as_ref(args[1]);
    char* str_ptr_1 = (ctx != NULL && str_addr_1 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_1, NULL) : NULL;
    bool call_result = ExportImageAsCode(unpack_image(vm_context, solix_cvalue_as_ref(args[0])), str_ptr_1);
    if (str_ptr_1 != NULL) { free(str_ptr_1); }
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_GenImageColor(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GenImageColor expected 3 arguments"); }
        return solix_cvalue_null();
    }
    Image call_result = GenImageColor((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]), unpack_color(vm_context, solix_cvalue_as_ref(args[2])));
    return solix_cvalue_ref(pack_image(vm_context, call_result));
}

static SolixCValue Raylib_GenImageGradientLinear(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GenImageGradientLinear expected 5 arguments"); }
        return solix_cvalue_null();
    }
    Image call_result = GenImageGradientLinear((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]), (int)solix_cvalue_as_i32(args[2]), unpack_color(vm_context, solix_cvalue_as_ref(args[3])), unpack_color(vm_context, solix_cvalue_as_ref(args[4])));
    return solix_cvalue_ref(pack_image(vm_context, call_result));
}

static SolixCValue Raylib_GenImageGradientRadial(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GenImageGradientRadial expected 5 arguments"); }
        return solix_cvalue_null();
    }
    Image call_result = GenImageGradientRadial((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]), (float)solix_cvalue_as_f64(args[2]), unpack_color(vm_context, solix_cvalue_as_ref(args[3])), unpack_color(vm_context, solix_cvalue_as_ref(args[4])));
    return solix_cvalue_ref(pack_image(vm_context, call_result));
}

static SolixCValue Raylib_GenImageGradientSquare(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GenImageGradientSquare expected 5 arguments"); }
        return solix_cvalue_null();
    }
    Image call_result = GenImageGradientSquare((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]), (float)solix_cvalue_as_f64(args[2]), unpack_color(vm_context, solix_cvalue_as_ref(args[3])), unpack_color(vm_context, solix_cvalue_as_ref(args[4])));
    return solix_cvalue_ref(pack_image(vm_context, call_result));
}

static SolixCValue Raylib_GenImageChecked(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 6u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GenImageChecked expected 6 arguments"); }
        return solix_cvalue_null();
    }
    Image call_result = GenImageChecked((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]), (int)solix_cvalue_as_i32(args[2]), (int)solix_cvalue_as_i32(args[3]), unpack_color(vm_context, solix_cvalue_as_ref(args[4])), unpack_color(vm_context, solix_cvalue_as_ref(args[5])));
    return solix_cvalue_ref(pack_image(vm_context, call_result));
}

static SolixCValue Raylib_GenImageWhiteNoise(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GenImageWhiteNoise expected 3 arguments"); }
        return solix_cvalue_null();
    }
    Image call_result = GenImageWhiteNoise((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]), (float)solix_cvalue_as_f64(args[2]));
    return solix_cvalue_ref(pack_image(vm_context, call_result));
}

static SolixCValue Raylib_GenImagePerlinNoise(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GenImagePerlinNoise expected 5 arguments"); }
        return solix_cvalue_null();
    }
    Image call_result = GenImagePerlinNoise((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]), (int)solix_cvalue_as_i32(args[2]), (int)solix_cvalue_as_i32(args[3]), (float)solix_cvalue_as_f64(args[4]));
    return solix_cvalue_ref(pack_image(vm_context, call_result));
}

static SolixCValue Raylib_GenImageCellular(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GenImageCellular expected 3 arguments"); }
        return solix_cvalue_null();
    }
    Image call_result = GenImageCellular((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]), (int)solix_cvalue_as_i32(args[2]));
    return solix_cvalue_ref(pack_image(vm_context, call_result));
}

static SolixCValue Raylib_GenImageText(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GenImageText expected 3 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_2 = solix_cvalue_as_ref(args[2]);
    char* str_ptr_2 = (ctx != NULL && str_addr_2 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_2, NULL) : NULL;
    Image call_result = GenImageText((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]), str_ptr_2);
    if (str_ptr_2 != NULL) { free(str_ptr_2); }
    return solix_cvalue_ref(pack_image(vm_context, call_result));
}

static SolixCValue Raylib_ImageCopy(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageCopy expected 1 arguments"); }
        return solix_cvalue_null();
    }
    Image call_result = ImageCopy(unpack_image(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_ref(pack_image(vm_context, call_result));
}

static SolixCValue Raylib_ImageFromImage(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageFromImage expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Image call_result = ImageFromImage(unpack_image(vm_context, solix_cvalue_as_ref(args[0])), unpack_rectangle(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_ref(pack_image(vm_context, call_result));
}

static SolixCValue Raylib_ImageFromChannel(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageFromChannel expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Image call_result = ImageFromChannel(unpack_image(vm_context, solix_cvalue_as_ref(args[0])), (int)solix_cvalue_as_i32(args[1]));
    return solix_cvalue_ref(pack_image(vm_context, call_result));
}

static SolixCValue Raylib_ImageText(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageText expected 3 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    Image call_result = ImageText(str_ptr_0, (int)solix_cvalue_as_i32(args[1]), unpack_color(vm_context, solix_cvalue_as_ref(args[2])));
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    return solix_cvalue_ref(pack_image(vm_context, call_result));
}

static SolixCValue Raylib_ImageTextEx(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageTextEx expected 5 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_1 = solix_cvalue_as_ref(args[1]);
    char* str_ptr_1 = (ctx != NULL && str_addr_1 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_1, NULL) : NULL;
    Image call_result = ImageTextEx(unpack_font(vm_context, solix_cvalue_as_ref(args[0])), str_ptr_1, (float)solix_cvalue_as_f64(args[2]), (float)solix_cvalue_as_f64(args[3]), unpack_color(vm_context, solix_cvalue_as_ref(args[4])));
    if (str_ptr_1 != NULL) { free(str_ptr_1); }
    return solix_cvalue_ref(pack_image(vm_context, call_result));
}

static SolixCValue Raylib_ImageFormat(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageFormat expected 2 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    ImageFormat(&image_mut_0, (int)solix_cvalue_as_i32(args[1]));
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageToPOT(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageToPOT expected 2 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    ImageToPOT(&image_mut_0, unpack_color(vm_context, solix_cvalue_as_ref(args[1])));
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageCrop(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageCrop expected 2 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    ImageCrop(&image_mut_0, unpack_rectangle(vm_context, solix_cvalue_as_ref(args[1])));
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageAlphaCrop(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageAlphaCrop expected 2 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    ImageAlphaCrop(&image_mut_0, (float)solix_cvalue_as_f64(args[1]));
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageAlphaClear(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageAlphaClear expected 3 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    ImageAlphaClear(&image_mut_0, unpack_color(vm_context, solix_cvalue_as_ref(args[1])), (float)solix_cvalue_as_f64(args[2]));
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageAlphaMask(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageAlphaMask expected 2 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    ImageAlphaMask(&image_mut_0, unpack_image(vm_context, solix_cvalue_as_ref(args[1])));
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageAlphaPremultiply(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageAlphaPremultiply expected 1 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    ImageAlphaPremultiply(&image_mut_0);
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageBlurGaussian(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageBlurGaussian expected 2 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    ImageBlurGaussian(&image_mut_0, (int)solix_cvalue_as_i32(args[1]));
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageKernelConvolution(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageKernelConvolution expected 3 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    uint32_t arr_addr_1 = solix_cvalue_as_ref(args[1]);
    uint32_t prim_cnt_1 = (ctx != NULL && arr_addr_1 > 0) ? solix_vm_array_len(ctx, arr_addr_1) : 0u;
    float* prim_vec_1 = (prim_cnt_1 > 0u) ? (float*)calloc(prim_cnt_1, sizeof(float)) : NULL;
    if (prim_vec_1 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_1; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_1, elem_idx);
            prim_vec_1[elem_idx] = solix_rl_bits_to_float_array(raw_val);
        }
    }
    ImageKernelConvolution(&image_mut_0, prim_vec_1, (int)solix_cvalue_as_i32(args[2]));
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    if (prim_vec_1 != NULL) { free(prim_vec_1); }
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageResize(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageResize expected 3 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    ImageResize(&image_mut_0, (int)solix_cvalue_as_i32(args[1]), (int)solix_cvalue_as_i32(args[2]));
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageResizeNN(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageResizeNN expected 3 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    ImageResizeNN(&image_mut_0, (int)solix_cvalue_as_i32(args[1]), (int)solix_cvalue_as_i32(args[2]));
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageResizeCanvas(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 6u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageResizeCanvas expected 6 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    ImageResizeCanvas(&image_mut_0, (int)solix_cvalue_as_i32(args[1]), (int)solix_cvalue_as_i32(args[2]), (int)solix_cvalue_as_i32(args[3]), (int)solix_cvalue_as_i32(args[4]), unpack_color(vm_context, solix_cvalue_as_ref(args[5])));
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageMipmaps(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageMipmaps expected 1 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    ImageMipmaps(&image_mut_0);
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageDither(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageDither expected 5 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    ImageDither(&image_mut_0, (int)solix_cvalue_as_i32(args[1]), (int)solix_cvalue_as_i32(args[2]), (int)solix_cvalue_as_i32(args[3]), (int)solix_cvalue_as_i32(args[4]));
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageFlipVertical(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageFlipVertical expected 1 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    ImageFlipVertical(&image_mut_0);
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageFlipHorizontal(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageFlipHorizontal expected 1 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    ImageFlipHorizontal(&image_mut_0);
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageRotate(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageRotate expected 2 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    ImageRotate(&image_mut_0, (int)solix_cvalue_as_i32(args[1]));
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageRotateCW(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageRotateCW expected 1 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    ImageRotateCW(&image_mut_0);
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageRotateCCW(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageRotateCCW expected 1 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    ImageRotateCCW(&image_mut_0);
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageColorTint(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageColorTint expected 2 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    ImageColorTint(&image_mut_0, unpack_color(vm_context, solix_cvalue_as_ref(args[1])));
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageColorInvert(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageColorInvert expected 1 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    ImageColorInvert(&image_mut_0);
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageColorGrayscale(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageColorGrayscale expected 1 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    ImageColorGrayscale(&image_mut_0);
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageColorContrast(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageColorContrast expected 2 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    ImageColorContrast(&image_mut_0, (int)solix_cvalue_as_i32(args[1]));
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageColorBrightness(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageColorBrightness expected 2 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    ImageColorBrightness(&image_mut_0, (int)solix_cvalue_as_i32(args[1]));
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageColorReplace(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageColorReplace expected 3 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    ImageColorReplace(&image_mut_0, unpack_color(vm_context, solix_cvalue_as_ref(args[1])), unpack_color(vm_context, solix_cvalue_as_ref(args[2])));
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_LoadImageColors(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "LoadImageColors expected 1 arguments"); }
        return solix_cvalue_null();
    }
    uintptr_t call_result = (uintptr_t)LoadImageColors(unpack_image(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_i64((int64_t)call_result);
}

static SolixCValue Raylib_LoadImagePalette(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "LoadImagePalette expected 3 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t arr_addr_2 = solix_cvalue_as_ref(args[2]);
    uint32_t prim_cnt_2 = (ctx != NULL && arr_addr_2 > 0) ? solix_vm_array_len(ctx, arr_addr_2) : 0u;
    int* prim_vec_2 = (prim_cnt_2 > 0u) ? (int*)calloc(prim_cnt_2, sizeof(int)) : NULL;
    if (prim_vec_2 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_2; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_2, elem_idx);
            prim_vec_2[elem_idx] = (int)raw_val;
        }
    }
    uintptr_t call_result = (uintptr_t)LoadImagePalette(unpack_image(vm_context, solix_cvalue_as_ref(args[0])), (int)solix_cvalue_as_i32(args[1]), prim_vec_2);
    if (prim_vec_2 != NULL && ctx != NULL && arr_addr_2 > 0) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_2; elem_idx++) {
            solix_vm_array_set_u64(ctx, arr_addr_2, elem_idx, (uint64_t)prim_vec_2[elem_idx]);
        }
    }
    if (prim_vec_2 != NULL) { free(prim_vec_2); }
    return solix_cvalue_i64((int64_t)call_result);
}

static SolixCValue Raylib_UnloadImageColors(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "UnloadImageColors expected 1 arguments"); }
        return solix_cvalue_null();
    }
    UnloadImageColors((Color *)(uintptr_t)args[0].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_UnloadImagePalette(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "UnloadImagePalette expected 1 arguments"); }
        return solix_cvalue_null();
    }
    UnloadImagePalette((Color *)(uintptr_t)args[0].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_GetImageAlphaBorder(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetImageAlphaBorder expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Rectangle call_result = GetImageAlphaBorder(unpack_image(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]));
    return solix_cvalue_ref(pack_rectangle(vm_context, call_result));
}

static SolixCValue Raylib_GetImageColor(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetImageColor expected 3 arguments"); }
        return solix_cvalue_null();
    }
    Color call_result = GetImageColor(unpack_image(vm_context, solix_cvalue_as_ref(args[0])), (int)solix_cvalue_as_i32(args[1]), (int)solix_cvalue_as_i32(args[2]));
    return solix_cvalue_ref(pack_color(vm_context, call_result));
}

static SolixCValue Raylib_ImageClearBackground(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageClearBackground expected 2 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    ImageClearBackground(&image_mut_0, unpack_color(vm_context, solix_cvalue_as_ref(args[1])));
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageDrawPixel(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageDrawPixel expected 4 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    ImageDrawPixel(&image_mut_0, (int)solix_cvalue_as_i32(args[1]), (int)solix_cvalue_as_i32(args[2]), unpack_color(vm_context, solix_cvalue_as_ref(args[3])));
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageDrawPixelV(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageDrawPixelV expected 3 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    ImageDrawPixelV(&image_mut_0, unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])), unpack_color(vm_context, solix_cvalue_as_ref(args[2])));
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageDrawLine(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 6u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageDrawLine expected 6 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    ImageDrawLine(&image_mut_0, (int)solix_cvalue_as_i32(args[1]), (int)solix_cvalue_as_i32(args[2]), (int)solix_cvalue_as_i32(args[3]), (int)solix_cvalue_as_i32(args[4]), unpack_color(vm_context, solix_cvalue_as_ref(args[5])));
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageDrawLineV(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageDrawLineV expected 4 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    ImageDrawLineV(&image_mut_0, unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[2])), unpack_color(vm_context, solix_cvalue_as_ref(args[3])));
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageDrawLineEx(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageDrawLineEx expected 5 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    ImageDrawLineEx(&image_mut_0, unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[2])), (int)solix_cvalue_as_i32(args[3]), unpack_color(vm_context, solix_cvalue_as_ref(args[4])));
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageDrawLineStrip(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageDrawLineStrip expected 4 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    uint32_t arr_addr_1 = solix_cvalue_as_ref(args[1]);
    uint32_t struct_cnt_1 = (ctx != NULL && arr_addr_1 > 0) ? solix_vm_array_len(ctx, arr_addr_1) : 0u;
    Vector2* struct_vec_1 = (struct_cnt_1 > 0u) ? (Vector2*)calloc(struct_cnt_1, sizeof(Vector2)) : NULL;
    if (struct_vec_1 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < struct_cnt_1; elem_idx++) {
            uint32_t child_addr = (uint32_t)solix_vm_array_get_u64(ctx, arr_addr_1, elem_idx);
            struct_vec_1[elem_idx] = unpack_vector2(vm_context, child_addr);
        }
    }
    ImageDrawLineStrip(&image_mut_0, struct_vec_1, (int)solix_cvalue_as_i32(args[2]), unpack_color(vm_context, solix_cvalue_as_ref(args[3])));
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    if (struct_vec_1 != NULL) { free(struct_vec_1); }
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageDrawTriangle(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageDrawTriangle expected 5 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    ImageDrawTriangle(&image_mut_0, unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[2])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[3])), unpack_color(vm_context, solix_cvalue_as_ref(args[4])));
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageDrawTriangleGradient(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 7u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageDrawTriangleGradient expected 7 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    ImageDrawTriangleGradient(&image_mut_0, unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[2])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[3])), unpack_color(vm_context, solix_cvalue_as_ref(args[4])), unpack_color(vm_context, solix_cvalue_as_ref(args[5])), unpack_color(vm_context, solix_cvalue_as_ref(args[6])));
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageDrawTriangleLines(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageDrawTriangleLines expected 5 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    ImageDrawTriangleLines(&image_mut_0, unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[2])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[3])), unpack_color(vm_context, solix_cvalue_as_ref(args[4])));
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageDrawTriangleFan(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageDrawTriangleFan expected 4 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    uint32_t arr_addr_1 = solix_cvalue_as_ref(args[1]);
    uint32_t struct_cnt_1 = (ctx != NULL && arr_addr_1 > 0) ? solix_vm_array_len(ctx, arr_addr_1) : 0u;
    Vector2* struct_vec_1 = (struct_cnt_1 > 0u) ? (Vector2*)calloc(struct_cnt_1, sizeof(Vector2)) : NULL;
    if (struct_vec_1 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < struct_cnt_1; elem_idx++) {
            uint32_t child_addr = (uint32_t)solix_vm_array_get_u64(ctx, arr_addr_1, elem_idx);
            struct_vec_1[elem_idx] = unpack_vector2(vm_context, child_addr);
        }
    }
    ImageDrawTriangleFan(&image_mut_0, struct_vec_1, (int)solix_cvalue_as_i32(args[2]), unpack_color(vm_context, solix_cvalue_as_ref(args[3])));
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    if (struct_vec_1 != NULL) { free(struct_vec_1); }
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageDrawTriangleStrip(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageDrawTriangleStrip expected 4 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    uint32_t arr_addr_1 = solix_cvalue_as_ref(args[1]);
    uint32_t struct_cnt_1 = (ctx != NULL && arr_addr_1 > 0) ? solix_vm_array_len(ctx, arr_addr_1) : 0u;
    Vector2* struct_vec_1 = (struct_cnt_1 > 0u) ? (Vector2*)calloc(struct_cnt_1, sizeof(Vector2)) : NULL;
    if (struct_vec_1 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < struct_cnt_1; elem_idx++) {
            uint32_t child_addr = (uint32_t)solix_vm_array_get_u64(ctx, arr_addr_1, elem_idx);
            struct_vec_1[elem_idx] = unpack_vector2(vm_context, child_addr);
        }
    }
    ImageDrawTriangleStrip(&image_mut_0, struct_vec_1, (int)solix_cvalue_as_i32(args[2]), unpack_color(vm_context, solix_cvalue_as_ref(args[3])));
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    if (struct_vec_1 != NULL) { free(struct_vec_1); }
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageDrawRectangle(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 6u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageDrawRectangle expected 6 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    ImageDrawRectangle(&image_mut_0, (int)solix_cvalue_as_i32(args[1]), (int)solix_cvalue_as_i32(args[2]), (int)solix_cvalue_as_i32(args[3]), (int)solix_cvalue_as_i32(args[4]), unpack_color(vm_context, solix_cvalue_as_ref(args[5])));
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageDrawRectangleV(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageDrawRectangleV expected 4 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    ImageDrawRectangleV(&image_mut_0, unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[2])), unpack_color(vm_context, solix_cvalue_as_ref(args[3])));
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageDrawRectangleRec(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageDrawRectangleRec expected 3 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    ImageDrawRectangleRec(&image_mut_0, unpack_rectangle(vm_context, solix_cvalue_as_ref(args[1])), unpack_color(vm_context, solix_cvalue_as_ref(args[2])));
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageDrawRectanglePro(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageDrawRectanglePro expected 5 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    ImageDrawRectanglePro(&image_mut_0, unpack_rectangle(vm_context, solix_cvalue_as_ref(args[1])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[2])), (float)solix_cvalue_as_f64(args[3]), unpack_color(vm_context, solix_cvalue_as_ref(args[4])));
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageDrawRectangleLines(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 6u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageDrawRectangleLines expected 6 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    ImageDrawRectangleLines(&image_mut_0, (int)solix_cvalue_as_i32(args[1]), (int)solix_cvalue_as_i32(args[2]), (int)solix_cvalue_as_i32(args[3]), (int)solix_cvalue_as_i32(args[4]), unpack_color(vm_context, solix_cvalue_as_ref(args[5])));
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageDrawRectangleLinesEx(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageDrawRectangleLinesEx expected 4 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    ImageDrawRectangleLinesEx(&image_mut_0, unpack_rectangle(vm_context, solix_cvalue_as_ref(args[1])), (int)solix_cvalue_as_i32(args[2]), unpack_color(vm_context, solix_cvalue_as_ref(args[3])));
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageDrawRectangleGradientEx(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 6u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageDrawRectangleGradientEx expected 6 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    ImageDrawRectangleGradientEx(&image_mut_0, unpack_rectangle(vm_context, solix_cvalue_as_ref(args[1])), unpack_color(vm_context, solix_cvalue_as_ref(args[2])), unpack_color(vm_context, solix_cvalue_as_ref(args[3])), unpack_color(vm_context, solix_cvalue_as_ref(args[4])), unpack_color(vm_context, solix_cvalue_as_ref(args[5])));
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageDrawCircle(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageDrawCircle expected 5 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    ImageDrawCircle(&image_mut_0, (int)solix_cvalue_as_i32(args[1]), (int)solix_cvalue_as_i32(args[2]), (int)solix_cvalue_as_i32(args[3]), unpack_color(vm_context, solix_cvalue_as_ref(args[4])));
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageDrawCircleV(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageDrawCircleV expected 4 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    ImageDrawCircleV(&image_mut_0, unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])), (int)solix_cvalue_as_i32(args[2]), unpack_color(vm_context, solix_cvalue_as_ref(args[3])));
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageDrawCircleLines(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageDrawCircleLines expected 5 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    ImageDrawCircleLines(&image_mut_0, (int)solix_cvalue_as_i32(args[1]), (int)solix_cvalue_as_i32(args[2]), (int)solix_cvalue_as_i32(args[3]), unpack_color(vm_context, solix_cvalue_as_ref(args[4])));
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageDrawCircleLinesV(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageDrawCircleLinesV expected 4 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    ImageDrawCircleLinesV(&image_mut_0, unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])), (int)solix_cvalue_as_i32(args[2]), unpack_color(vm_context, solix_cvalue_as_ref(args[3])));
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageDrawCircleGradient(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageDrawCircleGradient expected 5 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    ImageDrawCircleGradient(&image_mut_0, unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])), (float)solix_cvalue_as_f64(args[2]), unpack_color(vm_context, solix_cvalue_as_ref(args[3])), unpack_color(vm_context, solix_cvalue_as_ref(args[4])));
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageDrawImage(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageDrawImage expected 5 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    ImageDrawImage(&image_mut_0, unpack_image(vm_context, solix_cvalue_as_ref(args[1])), (int)solix_cvalue_as_i32(args[2]), (int)solix_cvalue_as_i32(args[3]), unpack_color(vm_context, solix_cvalue_as_ref(args[4])));
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageDrawImageEx(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 6u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageDrawImageEx expected 6 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    ImageDrawImageEx(&image_mut_0, unpack_image(vm_context, solix_cvalue_as_ref(args[1])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[2])), (float)solix_cvalue_as_f64(args[3]), (float)solix_cvalue_as_f64(args[4]), unpack_color(vm_context, solix_cvalue_as_ref(args[5])));
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageDrawImageRec(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageDrawImageRec expected 5 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    ImageDrawImageRec(&image_mut_0, unpack_image(vm_context, solix_cvalue_as_ref(args[1])), unpack_rectangle(vm_context, solix_cvalue_as_ref(args[2])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[3])), unpack_color(vm_context, solix_cvalue_as_ref(args[4])));
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageDrawImagePro(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 7u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageDrawImagePro expected 7 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    ImageDrawImagePro(&image_mut_0, unpack_image(vm_context, solix_cvalue_as_ref(args[1])), unpack_rectangle(vm_context, solix_cvalue_as_ref(args[2])), unpack_rectangle(vm_context, solix_cvalue_as_ref(args[3])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[4])), (float)solix_cvalue_as_f64(args[5]), unpack_color(vm_context, solix_cvalue_as_ref(args[6])));
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageDrawText(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 6u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageDrawText expected 6 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    uint32_t str_addr_1 = solix_cvalue_as_ref(args[1]);
    char* str_ptr_1 = (ctx != NULL && str_addr_1 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_1, NULL) : NULL;
    ImageDrawText(&image_mut_0, str_ptr_1, (int)solix_cvalue_as_i32(args[2]), (int)solix_cvalue_as_i32(args[3]), (int)solix_cvalue_as_i32(args[4]), unpack_color(vm_context, solix_cvalue_as_ref(args[5])));
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    if (str_ptr_1 != NULL) { free(str_ptr_1); }
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageDrawTextEx(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 7u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageDrawTextEx expected 7 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    uint32_t str_addr_2 = solix_cvalue_as_ref(args[2]);
    char* str_ptr_2 = (ctx != NULL && str_addr_2 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_2, NULL) : NULL;
    ImageDrawTextEx(&image_mut_0, unpack_font(vm_context, solix_cvalue_as_ref(args[1])), str_ptr_2, unpack_vector2(vm_context, solix_cvalue_as_ref(args[3])), (float)solix_cvalue_as_f64(args[4]), (float)solix_cvalue_as_f64(args[5]), unpack_color(vm_context, solix_cvalue_as_ref(args[6])));
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    if (str_ptr_2 != NULL) { free(str_ptr_2); }
    return solix_cvalue_null();
}

static SolixCValue Raylib_ImageDrawTextPro(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 9u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ImageDrawTextPro expected 9 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t image_addr_0 = solix_cvalue_as_ref(args[0]);
    Image image_mut_0 = unpack_image(vm_context, image_addr_0);
    uint32_t str_addr_2 = solix_cvalue_as_ref(args[2]);
    char* str_ptr_2 = (ctx != NULL && str_addr_2 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_2, NULL) : NULL;
    ImageDrawTextPro(&image_mut_0, unpack_font(vm_context, solix_cvalue_as_ref(args[1])), str_ptr_2, unpack_vector2(vm_context, solix_cvalue_as_ref(args[3])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[4])), (float)solix_cvalue_as_f64(args[5]), (float)solix_cvalue_as_f64(args[6]), (float)solix_cvalue_as_f64(args[7]), unpack_color(vm_context, solix_cvalue_as_ref(args[8])));
    writeback_image(vm_context, image_addr_0, &image_mut_0);
    if (str_ptr_2 != NULL) { free(str_ptr_2); }
    return solix_cvalue_null();
}

static SolixCValue Raylib_LoadTexture(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "LoadTexture expected 1 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    Texture call_result = LoadTexture(str_ptr_0);
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    return solix_cvalue_ref(pack_texture(vm_context, call_result));
}

static SolixCValue Raylib_LoadTextureFromImage(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "LoadTextureFromImage expected 1 arguments"); }
        return solix_cvalue_null();
    }
    Texture call_result = LoadTextureFromImage(unpack_image(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_ref(pack_texture(vm_context, call_result));
}

static SolixCValue Raylib_LoadTextureCubemap(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "LoadTextureCubemap expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Texture call_result = LoadTextureCubemap(unpack_image(vm_context, solix_cvalue_as_ref(args[0])), (int)solix_cvalue_as_i32(args[1]));
    return solix_cvalue_ref(pack_texture(vm_context, call_result));
}

static SolixCValue Raylib_LoadRenderTexture(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "LoadRenderTexture expected 2 arguments"); }
        return solix_cvalue_null();
    }
    RenderTexture call_result = LoadRenderTexture((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]));
    return solix_cvalue_ref(pack_render_texture(vm_context, call_result));
}

static SolixCValue Raylib_LoadRenderTextureEx(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "LoadRenderTextureEx expected 3 arguments"); }
        return solix_cvalue_null();
    }
    RenderTexture call_result = LoadRenderTextureEx((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]), (int)solix_cvalue_as_i32(args[2]));
    return solix_cvalue_ref(pack_render_texture(vm_context, call_result));
}

static SolixCValue Raylib_IsTextureValid(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "IsTextureValid expected 1 arguments"); }
        return solix_cvalue_null();
    }
    bool call_result = IsTextureValid(unpack_texture(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_UnloadTexture(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "UnloadTexture expected 1 arguments"); }
        return solix_cvalue_null();
    }
    UnloadTexture(unpack_texture(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_IsRenderTextureValid(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "IsRenderTextureValid expected 1 arguments"); }
        return solix_cvalue_null();
    }
    bool call_result = IsRenderTextureValid(unpack_render_texture(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_UnloadRenderTexture(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "UnloadRenderTexture expected 1 arguments"); }
        return solix_cvalue_null();
    }
    UnloadRenderTexture(unpack_render_texture(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_UpdateTexture(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "UpdateTexture expected 2 arguments"); }
        return solix_cvalue_null();
    }
    UpdateTexture(unpack_texture(vm_context, solix_cvalue_as_ref(args[0])), (const void *)(uintptr_t)args[1].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_UpdateTextureRec(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "UpdateTextureRec expected 3 arguments"); }
        return solix_cvalue_null();
    }
    UpdateTextureRec(unpack_texture(vm_context, solix_cvalue_as_ref(args[0])), unpack_rectangle(vm_context, solix_cvalue_as_ref(args[1])), (const void *)(uintptr_t)args[2].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_GenTextureMipmaps(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GenTextureMipmaps expected 1 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t texture_addr_0 = solix_cvalue_as_ref(args[0]);
    Texture texture_mut_0 = unpack_texture(vm_context, texture_addr_0);
    GenTextureMipmaps(&texture_mut_0);
    writeback_texture(vm_context, texture_addr_0, &texture_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_SetTextureFilter(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetTextureFilter expected 2 arguments"); }
        return solix_cvalue_null();
    }
    SetTextureFilter(unpack_texture(vm_context, solix_cvalue_as_ref(args[0])), (int)solix_cvalue_as_i32(args[1]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_SetTextureWrap(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetTextureWrap expected 2 arguments"); }
        return solix_cvalue_null();
    }
    SetTextureWrap(unpack_texture(vm_context, solix_cvalue_as_ref(args[0])), (int)solix_cvalue_as_i32(args[1]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawTexture(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawTexture expected 4 arguments"); }
        return solix_cvalue_null();
    }
    DrawTexture(unpack_texture(vm_context, solix_cvalue_as_ref(args[0])), (int)solix_cvalue_as_i32(args[1]), (int)solix_cvalue_as_i32(args[2]), unpack_color(vm_context, solix_cvalue_as_ref(args[3])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawTextureV(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawTextureV expected 3 arguments"); }
        return solix_cvalue_null();
    }
    DrawTextureV(unpack_texture(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])), unpack_color(vm_context, solix_cvalue_as_ref(args[2])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawTextureEx(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawTextureEx expected 5 arguments"); }
        return solix_cvalue_null();
    }
    DrawTextureEx(unpack_texture(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])), (float)solix_cvalue_as_f64(args[2]), (float)solix_cvalue_as_f64(args[3]), unpack_color(vm_context, solix_cvalue_as_ref(args[4])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawTextureRec(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawTextureRec expected 4 arguments"); }
        return solix_cvalue_null();
    }
    DrawTextureRec(unpack_texture(vm_context, solix_cvalue_as_ref(args[0])), unpack_rectangle(vm_context, solix_cvalue_as_ref(args[1])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[2])), unpack_color(vm_context, solix_cvalue_as_ref(args[3])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawTexturePro(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 6u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawTexturePro expected 6 arguments"); }
        return solix_cvalue_null();
    }
    DrawTexturePro(unpack_texture(vm_context, solix_cvalue_as_ref(args[0])), unpack_rectangle(vm_context, solix_cvalue_as_ref(args[1])), unpack_rectangle(vm_context, solix_cvalue_as_ref(args[2])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[3])), (float)solix_cvalue_as_f64(args[4]), unpack_color(vm_context, solix_cvalue_as_ref(args[5])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawTextureNPatch(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 6u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawTextureNPatch expected 6 arguments"); }
        return solix_cvalue_null();
    }
    DrawTextureNPatch(unpack_texture(vm_context, solix_cvalue_as_ref(args[0])), unpack_n_patch_info(vm_context, solix_cvalue_as_ref(args[1])), unpack_rectangle(vm_context, solix_cvalue_as_ref(args[2])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[3])), (float)solix_cvalue_as_f64(args[4]), unpack_color(vm_context, solix_cvalue_as_ref(args[5])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_ColorIsEqual(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ColorIsEqual expected 2 arguments"); }
        return solix_cvalue_null();
    }
    bool call_result = ColorIsEqual(unpack_color(vm_context, solix_cvalue_as_ref(args[0])), unpack_color(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_Fade(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Fade expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Color call_result = Fade(unpack_color(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]));
    return solix_cvalue_ref(pack_color(vm_context, call_result));
}

static SolixCValue Raylib_ColorToInt(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ColorToInt expected 1 arguments"); }
        return solix_cvalue_null();
    }
    int32_t call_result = (int32_t)ColorToInt(unpack_color(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_ColorNormalize(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ColorNormalize expected 1 arguments"); }
        return solix_cvalue_null();
    }
    Vector4 call_result = ColorNormalize(unpack_color(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_ref(pack_vector4(vm_context, call_result));
}

static SolixCValue Raylib_ColorFromNormalized(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ColorFromNormalized expected 1 arguments"); }
        return solix_cvalue_null();
    }
    Color call_result = ColorFromNormalized(unpack_vector4(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_ref(pack_color(vm_context, call_result));
}

static SolixCValue Raylib_ColorToHSV(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ColorToHSV expected 1 arguments"); }
        return solix_cvalue_null();
    }
    Vector3 call_result = ColorToHSV(unpack_color(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_ref(pack_vector3(vm_context, call_result));
}

static SolixCValue Raylib_ColorFromHSV(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ColorFromHSV expected 3 arguments"); }
        return solix_cvalue_null();
    }
    Color call_result = ColorFromHSV((float)solix_cvalue_as_f64(args[0]), (float)solix_cvalue_as_f64(args[1]), (float)solix_cvalue_as_f64(args[2]));
    return solix_cvalue_ref(pack_color(vm_context, call_result));
}

static SolixCValue Raylib_ColorTint(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ColorTint expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Color call_result = ColorTint(unpack_color(vm_context, solix_cvalue_as_ref(args[0])), unpack_color(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_ref(pack_color(vm_context, call_result));
}

static SolixCValue Raylib_ColorBrightness(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ColorBrightness expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Color call_result = ColorBrightness(unpack_color(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]));
    return solix_cvalue_ref(pack_color(vm_context, call_result));
}

static SolixCValue Raylib_ColorContrast(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ColorContrast expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Color call_result = ColorContrast(unpack_color(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]));
    return solix_cvalue_ref(pack_color(vm_context, call_result));
}

static SolixCValue Raylib_ColorAlpha(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ColorAlpha expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Color call_result = ColorAlpha(unpack_color(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]));
    return solix_cvalue_ref(pack_color(vm_context, call_result));
}

static SolixCValue Raylib_ColorAlphaBlend(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ColorAlphaBlend expected 3 arguments"); }
        return solix_cvalue_null();
    }
    Color call_result = ColorAlphaBlend(unpack_color(vm_context, solix_cvalue_as_ref(args[0])), unpack_color(vm_context, solix_cvalue_as_ref(args[1])), unpack_color(vm_context, solix_cvalue_as_ref(args[2])));
    return solix_cvalue_ref(pack_color(vm_context, call_result));
}

static SolixCValue Raylib_ColorLerp(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ColorLerp expected 3 arguments"); }
        return solix_cvalue_null();
    }
    Color call_result = ColorLerp(unpack_color(vm_context, solix_cvalue_as_ref(args[0])), unpack_color(vm_context, solix_cvalue_as_ref(args[1])), (float)solix_cvalue_as_f64(args[2]));
    return solix_cvalue_ref(pack_color(vm_context, call_result));
}

static SolixCValue Raylib_GetColor(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetColor expected 1 arguments"); }
        return solix_cvalue_null();
    }
    Color call_result = GetColor((unsigned int)args[0].payload);
    return solix_cvalue_ref(pack_color(vm_context, call_result));
}

static SolixCValue Raylib_GetPixelColor(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetPixelColor expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Color call_result = GetPixelColor((const void *)(uintptr_t)args[0].payload, (int)solix_cvalue_as_i32(args[1]));
    return solix_cvalue_ref(pack_color(vm_context, call_result));
}

static SolixCValue Raylib_SetPixelColor(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetPixelColor expected 3 arguments"); }
        return solix_cvalue_null();
    }
    SetPixelColor((void *)(uintptr_t)args[0].payload, unpack_color(vm_context, solix_cvalue_as_ref(args[1])), (int)solix_cvalue_as_i32(args[2]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_GetPixelDataSize(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetPixelDataSize expected 3 arguments"); }
        return solix_cvalue_null();
    }
    int32_t call_result = (int32_t)GetPixelDataSize((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]), (int)solix_cvalue_as_i32(args[2]));
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_GetFontDefault(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    Font call_result = GetFontDefault();
    return solix_cvalue_ref(pack_font(vm_context, call_result));
}

static SolixCValue Raylib_LoadFont(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "LoadFont expected 1 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    Font call_result = LoadFont(str_ptr_0);
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    return solix_cvalue_ref(pack_font(vm_context, call_result));
}

static SolixCValue Raylib_LoadFontEx(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "LoadFontEx expected 4 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    uint32_t arr_addr_2 = solix_cvalue_as_ref(args[2]);
    uint32_t prim_cnt_2 = (ctx != NULL && arr_addr_2 > 0) ? solix_vm_array_len(ctx, arr_addr_2) : 0u;
    int* prim_vec_2 = (prim_cnt_2 > 0u) ? (int*)calloc(prim_cnt_2, sizeof(int)) : NULL;
    if (prim_vec_2 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_2; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_2, elem_idx);
            prim_vec_2[elem_idx] = (int)raw_val;
        }
    }
    Font call_result = LoadFontEx(str_ptr_0, (int)solix_cvalue_as_i32(args[1]), prim_vec_2, (int)solix_cvalue_as_i32(args[3]));
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (prim_vec_2 != NULL) { free(prim_vec_2); }
    return solix_cvalue_ref(pack_font(vm_context, call_result));
}

static SolixCValue Raylib_LoadFontFromImage(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "LoadFontFromImage expected 3 arguments"); }
        return solix_cvalue_null();
    }
    Font call_result = LoadFontFromImage(unpack_image(vm_context, solix_cvalue_as_ref(args[0])), unpack_color(vm_context, solix_cvalue_as_ref(args[1])), (int)solix_cvalue_as_i32(args[2]));
    return solix_cvalue_ref(pack_font(vm_context, call_result));
}

static SolixCValue Raylib_LoadFontFromMemory(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 6u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "LoadFontFromMemory expected 6 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    uint32_t arr_addr_1 = solix_cvalue_as_ref(args[1]);
    uint32_t prim_cnt_1 = (ctx != NULL && arr_addr_1 > 0) ? solix_vm_array_len(ctx, arr_addr_1) : 0u;
    unsigned char* prim_vec_1 = (prim_cnt_1 > 0u) ? (unsigned char*)calloc(prim_cnt_1, sizeof(unsigned char)) : NULL;
    if (prim_vec_1 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_1; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_1, elem_idx);
            prim_vec_1[elem_idx] = (unsigned char)raw_val;
        }
    }
    uint32_t arr_addr_4 = solix_cvalue_as_ref(args[4]);
    uint32_t prim_cnt_4 = (ctx != NULL && arr_addr_4 > 0) ? solix_vm_array_len(ctx, arr_addr_4) : 0u;
    int* prim_vec_4 = (prim_cnt_4 > 0u) ? (int*)calloc(prim_cnt_4, sizeof(int)) : NULL;
    if (prim_vec_4 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_4; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_4, elem_idx);
            prim_vec_4[elem_idx] = (int)raw_val;
        }
    }
    Font call_result = LoadFontFromMemory(str_ptr_0, prim_vec_1, (int)solix_cvalue_as_i32(args[2]), (int)solix_cvalue_as_i32(args[3]), prim_vec_4, (int)solix_cvalue_as_i32(args[5]));
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (prim_vec_1 != NULL) { free(prim_vec_1); }
    if (prim_vec_4 != NULL) { free(prim_vec_4); }
    return solix_cvalue_ref(pack_font(vm_context, call_result));
}

static SolixCValue Raylib_IsFontValid(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "IsFontValid expected 1 arguments"); }
        return solix_cvalue_null();
    }
    bool call_result = IsFontValid(unpack_font(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_LoadFontData(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 7u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "LoadFontData expected 7 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t arr_addr_0 = solix_cvalue_as_ref(args[0]);
    uint32_t prim_cnt_0 = (ctx != NULL && arr_addr_0 > 0) ? solix_vm_array_len(ctx, arr_addr_0) : 0u;
    unsigned char* prim_vec_0 = (prim_cnt_0 > 0u) ? (unsigned char*)calloc(prim_cnt_0, sizeof(unsigned char)) : NULL;
    if (prim_vec_0 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_0; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_0, elem_idx);
            prim_vec_0[elem_idx] = (unsigned char)raw_val;
        }
    }
    uint32_t arr_addr_3 = solix_cvalue_as_ref(args[3]);
    uint32_t prim_cnt_3 = (ctx != NULL && arr_addr_3 > 0) ? solix_vm_array_len(ctx, arr_addr_3) : 0u;
    int* prim_vec_3 = (prim_cnt_3 > 0u) ? (int*)calloc(prim_cnt_3, sizeof(int)) : NULL;
    if (prim_vec_3 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_3; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_3, elem_idx);
            prim_vec_3[elem_idx] = (int)raw_val;
        }
    }
    uint32_t arr_addr_6 = solix_cvalue_as_ref(args[6]);
    uint32_t prim_cnt_6 = (ctx != NULL && arr_addr_6 > 0) ? solix_vm_array_len(ctx, arr_addr_6) : 0u;
    int* prim_vec_6 = (prim_cnt_6 > 0u) ? (int*)calloc(prim_cnt_6, sizeof(int)) : NULL;
    if (prim_vec_6 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_6; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_6, elem_idx);
            prim_vec_6[elem_idx] = (int)raw_val;
        }
    }
    uintptr_t call_result = (uintptr_t)LoadFontData(prim_vec_0, (int)solix_cvalue_as_i32(args[1]), (int)solix_cvalue_as_i32(args[2]), prim_vec_3, (int)solix_cvalue_as_i32(args[4]), (int)solix_cvalue_as_i32(args[5]), prim_vec_6);
    if (prim_vec_6 != NULL && ctx != NULL && arr_addr_6 > 0) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_6; elem_idx++) {
            solix_vm_array_set_u64(ctx, arr_addr_6, elem_idx, (uint64_t)prim_vec_6[elem_idx]);
        }
    }
    if (prim_vec_0 != NULL) { free(prim_vec_0); }
    if (prim_vec_3 != NULL) { free(prim_vec_3); }
    if (prim_vec_6 != NULL) { free(prim_vec_6); }
    return solix_cvalue_i64((int64_t)call_result);
}

static SolixCValue Raylib_GenImageFontAtlas(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 6u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GenImageFontAtlas expected 6 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t arr_addr_0 = solix_cvalue_as_ref(args[0]);
    uint32_t struct_cnt_0 = (ctx != NULL && arr_addr_0 > 0) ? solix_vm_array_len(ctx, arr_addr_0) : 0u;
    GlyphInfo* struct_vec_0 = (struct_cnt_0 > 0u) ? (GlyphInfo*)calloc(struct_cnt_0, sizeof(GlyphInfo)) : NULL;
    if (struct_vec_0 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < struct_cnt_0; elem_idx++) {
            uint32_t child_addr = (uint32_t)solix_vm_array_get_u64(ctx, arr_addr_0, elem_idx);
            struct_vec_0[elem_idx] = unpack_glyph_info(vm_context, child_addr);
        }
    }
    Image call_result = GenImageFontAtlas(struct_vec_0, (Rectangle **)(uintptr_t)args[1].payload, (int)solix_cvalue_as_i32(args[2]), (int)solix_cvalue_as_i32(args[3]), (int)solix_cvalue_as_i32(args[4]), (int)solix_cvalue_as_i32(args[5]));
    if (struct_vec_0 != NULL) { free(struct_vec_0); }
    return solix_cvalue_ref(pack_image(vm_context, call_result));
}

static SolixCValue Raylib_UnloadFontData(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "UnloadFontData expected 2 arguments"); }
        return solix_cvalue_null();
    }
    UnloadFontData((GlyphInfo *)(uintptr_t)args[0].payload, (int)solix_cvalue_as_i32(args[1]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_UnloadFont(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "UnloadFont expected 1 arguments"); }
        return solix_cvalue_null();
    }
    UnloadFont(unpack_font(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_ExportFontAsCode(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ExportFontAsCode expected 2 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_1 = solix_cvalue_as_ref(args[1]);
    char* str_ptr_1 = (ctx != NULL && str_addr_1 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_1, NULL) : NULL;
    bool call_result = ExportFontAsCode(unpack_font(vm_context, solix_cvalue_as_ref(args[0])), str_ptr_1);
    if (str_ptr_1 != NULL) { free(str_ptr_1); }
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_DrawFPS(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawFPS expected 2 arguments"); }
        return solix_cvalue_null();
    }
    DrawFPS((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawText(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawText expected 5 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    DrawText(str_ptr_0, (int)solix_cvalue_as_i32(args[1]), (int)solix_cvalue_as_i32(args[2]), (int)solix_cvalue_as_i32(args[3]), unpack_color(vm_context, solix_cvalue_as_ref(args[4])));
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawTextEx(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 6u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawTextEx expected 6 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_1 = solix_cvalue_as_ref(args[1]);
    char* str_ptr_1 = (ctx != NULL && str_addr_1 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_1, NULL) : NULL;
    DrawTextEx(unpack_font(vm_context, solix_cvalue_as_ref(args[0])), str_ptr_1, unpack_vector2(vm_context, solix_cvalue_as_ref(args[2])), (float)solix_cvalue_as_f64(args[3]), (float)solix_cvalue_as_f64(args[4]), unpack_color(vm_context, solix_cvalue_as_ref(args[5])));
    if (str_ptr_1 != NULL) { free(str_ptr_1); }
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawTextPro(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 8u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawTextPro expected 8 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_1 = solix_cvalue_as_ref(args[1]);
    char* str_ptr_1 = (ctx != NULL && str_addr_1 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_1, NULL) : NULL;
    DrawTextPro(unpack_font(vm_context, solix_cvalue_as_ref(args[0])), str_ptr_1, unpack_vector2(vm_context, solix_cvalue_as_ref(args[2])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[3])), (float)solix_cvalue_as_f64(args[4]), (float)solix_cvalue_as_f64(args[5]), (float)solix_cvalue_as_f64(args[6]), unpack_color(vm_context, solix_cvalue_as_ref(args[7])));
    if (str_ptr_1 != NULL) { free(str_ptr_1); }
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawTextCodepoint(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawTextCodepoint expected 5 arguments"); }
        return solix_cvalue_null();
    }
    DrawTextCodepoint(unpack_font(vm_context, solix_cvalue_as_ref(args[0])), (int)solix_cvalue_as_i32(args[1]), unpack_vector2(vm_context, solix_cvalue_as_ref(args[2])), (float)solix_cvalue_as_f64(args[3]), unpack_color(vm_context, solix_cvalue_as_ref(args[4])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawTextCodepoints(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 7u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawTextCodepoints expected 7 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t arr_addr_1 = solix_cvalue_as_ref(args[1]);
    uint32_t prim_cnt_1 = (ctx != NULL && arr_addr_1 > 0) ? solix_vm_array_len(ctx, arr_addr_1) : 0u;
    int* prim_vec_1 = (prim_cnt_1 > 0u) ? (int*)calloc(prim_cnt_1, sizeof(int)) : NULL;
    if (prim_vec_1 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_1; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_1, elem_idx);
            prim_vec_1[elem_idx] = (int)raw_val;
        }
    }
    DrawTextCodepoints(unpack_font(vm_context, solix_cvalue_as_ref(args[0])), prim_vec_1, (int)solix_cvalue_as_i32(args[2]), unpack_vector2(vm_context, solix_cvalue_as_ref(args[3])), (float)solix_cvalue_as_f64(args[4]), (float)solix_cvalue_as_f64(args[5]), unpack_color(vm_context, solix_cvalue_as_ref(args[6])));
    if (prim_vec_1 != NULL) { free(prim_vec_1); }
    return solix_cvalue_null();
}

static SolixCValue Raylib_SetTextLineSpacing(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetTextLineSpacing expected 1 arguments"); }
        return solix_cvalue_null();
    }
    SetTextLineSpacing((int)solix_cvalue_as_i32(args[0]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_MeasureText(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "MeasureText expected 2 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    int32_t call_result = (int32_t)MeasureText(str_ptr_0, (int)solix_cvalue_as_i32(args[1]));
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_MeasureTextEx(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "MeasureTextEx expected 4 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_1 = solix_cvalue_as_ref(args[1]);
    char* str_ptr_1 = (ctx != NULL && str_addr_1 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_1, NULL) : NULL;
    Vector2 call_result = MeasureTextEx(unpack_font(vm_context, solix_cvalue_as_ref(args[0])), str_ptr_1, (float)solix_cvalue_as_f64(args[2]), (float)solix_cvalue_as_f64(args[3]));
    if (str_ptr_1 != NULL) { free(str_ptr_1); }
    return solix_cvalue_ref(pack_vector2(vm_context, call_result));
}

static SolixCValue Raylib_MeasureTextCodepoints(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "MeasureTextCodepoints expected 5 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t arr_addr_1 = solix_cvalue_as_ref(args[1]);
    uint32_t prim_cnt_1 = (ctx != NULL && arr_addr_1 > 0) ? solix_vm_array_len(ctx, arr_addr_1) : 0u;
    int* prim_vec_1 = (prim_cnt_1 > 0u) ? (int*)calloc(prim_cnt_1, sizeof(int)) : NULL;
    if (prim_vec_1 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_1; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_1, elem_idx);
            prim_vec_1[elem_idx] = (int)raw_val;
        }
    }
    Vector2 call_result = MeasureTextCodepoints(unpack_font(vm_context, solix_cvalue_as_ref(args[0])), prim_vec_1, (int)solix_cvalue_as_i32(args[2]), (float)solix_cvalue_as_f64(args[3]), (float)solix_cvalue_as_f64(args[4]));
    if (prim_vec_1 != NULL) { free(prim_vec_1); }
    return solix_cvalue_ref(pack_vector2(vm_context, call_result));
}

static SolixCValue Raylib_GetGlyphIndex(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetGlyphIndex expected 2 arguments"); }
        return solix_cvalue_null();
    }
    int32_t call_result = (int32_t)GetGlyphIndex(unpack_font(vm_context, solix_cvalue_as_ref(args[0])), (int)solix_cvalue_as_i32(args[1]));
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_GetGlyphInfo(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetGlyphInfo expected 2 arguments"); }
        return solix_cvalue_null();
    }
    GlyphInfo call_result = GetGlyphInfo(unpack_font(vm_context, solix_cvalue_as_ref(args[0])), (int)solix_cvalue_as_i32(args[1]));
    return solix_cvalue_ref(pack_glyph_info(vm_context, call_result));
}

static SolixCValue Raylib_GetGlyphAtlasRec(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetGlyphAtlasRec expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Rectangle call_result = GetGlyphAtlasRec(unpack_font(vm_context, solix_cvalue_as_ref(args[0])), (int)solix_cvalue_as_i32(args[1]));
    return solix_cvalue_ref(pack_rectangle(vm_context, call_result));
}

static SolixCValue Raylib_LoadUTF8(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "LoadUTF8 expected 2 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t arr_addr_0 = solix_cvalue_as_ref(args[0]);
    uint32_t prim_cnt_0 = (ctx != NULL && arr_addr_0 > 0) ? solix_vm_array_len(ctx, arr_addr_0) : 0u;
    int* prim_vec_0 = (prim_cnt_0 > 0u) ? (int*)calloc(prim_cnt_0, sizeof(int)) : NULL;
    if (prim_vec_0 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_0; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_0, elem_idx);
            prim_vec_0[elem_idx] = (int)raw_val;
        }
    }
    const char* call_result = LoadUTF8(prim_vec_0, (int)solix_cvalue_as_i32(args[1]));
    uint32_t addr = (call_result != NULL && ctx != NULL) ? solix_vm_alloc_string(ctx, call_result) : 0u;
    if (call_result != NULL) { MemFree((void*)call_result); }
    if (prim_vec_0 != NULL) { free(prim_vec_0); }
    if (addr == 0u) { return solix_cvalue_null(); }
    return solix_cvalue_ref(addr);
}

static SolixCValue Raylib_UnloadUTF8(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    return solix_cvalue_null();
}

static SolixCValue Raylib_LoadCodepoints(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "LoadCodepoints expected 2 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    uint32_t arr_addr_1 = solix_cvalue_as_ref(args[1]);
    uint32_t prim_cnt_1 = (ctx != NULL && arr_addr_1 > 0) ? solix_vm_array_len(ctx, arr_addr_1) : 0u;
    int* prim_vec_1 = (prim_cnt_1 > 0u) ? (int*)calloc(prim_cnt_1, sizeof(int)) : NULL;
    if (prim_vec_1 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_1; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_1, elem_idx);
            prim_vec_1[elem_idx] = (int)raw_val;
        }
    }
    uintptr_t call_result = (uintptr_t)LoadCodepoints(str_ptr_0, prim_vec_1);
    if (prim_vec_1 != NULL && ctx != NULL && arr_addr_1 > 0) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_1; elem_idx++) {
            solix_vm_array_set_u64(ctx, arr_addr_1, elem_idx, (uint64_t)prim_vec_1[elem_idx]);
        }
    }
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (prim_vec_1 != NULL) { free(prim_vec_1); }
    return solix_cvalue_i64((int64_t)call_result);
}

static SolixCValue Raylib_UnloadCodepoints(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "UnloadCodepoints expected 1 arguments"); }
        return solix_cvalue_null();
    }
    UnloadCodepoints((int *)(uintptr_t)args[0].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_GetCodepointCount(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetCodepointCount expected 1 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    int32_t call_result = (int32_t)GetCodepointCount(str_ptr_0);
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_GetCodepoint(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetCodepoint expected 2 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    uint32_t arr_addr_1 = solix_cvalue_as_ref(args[1]);
    uint32_t prim_cnt_1 = (ctx != NULL && arr_addr_1 > 0) ? solix_vm_array_len(ctx, arr_addr_1) : 0u;
    int* prim_vec_1 = (prim_cnt_1 > 0u) ? (int*)calloc(prim_cnt_1, sizeof(int)) : NULL;
    if (prim_vec_1 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_1; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_1, elem_idx);
            prim_vec_1[elem_idx] = (int)raw_val;
        }
    }
    int32_t call_result = (int32_t)GetCodepoint(str_ptr_0, prim_vec_1);
    if (prim_vec_1 != NULL && ctx != NULL && arr_addr_1 > 0) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_1; elem_idx++) {
            solix_vm_array_set_u64(ctx, arr_addr_1, elem_idx, (uint64_t)prim_vec_1[elem_idx]);
        }
    }
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (prim_vec_1 != NULL) { free(prim_vec_1); }
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_GetCodepointNext(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetCodepointNext expected 2 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    uint32_t arr_addr_1 = solix_cvalue_as_ref(args[1]);
    uint32_t prim_cnt_1 = (ctx != NULL && arr_addr_1 > 0) ? solix_vm_array_len(ctx, arr_addr_1) : 0u;
    int* prim_vec_1 = (prim_cnt_1 > 0u) ? (int*)calloc(prim_cnt_1, sizeof(int)) : NULL;
    if (prim_vec_1 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_1; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_1, elem_idx);
            prim_vec_1[elem_idx] = (int)raw_val;
        }
    }
    int32_t call_result = (int32_t)GetCodepointNext(str_ptr_0, prim_vec_1);
    if (prim_vec_1 != NULL && ctx != NULL && arr_addr_1 > 0) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_1; elem_idx++) {
            solix_vm_array_set_u64(ctx, arr_addr_1, elem_idx, (uint64_t)prim_vec_1[elem_idx]);
        }
    }
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (prim_vec_1 != NULL) { free(prim_vec_1); }
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_GetCodepointPrevious(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetCodepointPrevious expected 2 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    uint32_t arr_addr_1 = solix_cvalue_as_ref(args[1]);
    uint32_t prim_cnt_1 = (ctx != NULL && arr_addr_1 > 0) ? solix_vm_array_len(ctx, arr_addr_1) : 0u;
    int* prim_vec_1 = (prim_cnt_1 > 0u) ? (int*)calloc(prim_cnt_1, sizeof(int)) : NULL;
    if (prim_vec_1 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_1; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_1, elem_idx);
            prim_vec_1[elem_idx] = (int)raw_val;
        }
    }
    int32_t call_result = (int32_t)GetCodepointPrevious(str_ptr_0, prim_vec_1);
    if (prim_vec_1 != NULL && ctx != NULL && arr_addr_1 > 0) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_1; elem_idx++) {
            solix_vm_array_set_u64(ctx, arr_addr_1, elem_idx, (uint64_t)prim_vec_1[elem_idx]);
        }
    }
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (prim_vec_1 != NULL) { free(prim_vec_1); }
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_CodepointToUTF8(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "CodepointToUTF8 expected 2 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t arr_addr_1 = solix_cvalue_as_ref(args[1]);
    uint32_t prim_cnt_1 = (ctx != NULL && arr_addr_1 > 0) ? solix_vm_array_len(ctx, arr_addr_1) : 0u;
    int* prim_vec_1 = (prim_cnt_1 > 0u) ? (int*)calloc(prim_cnt_1, sizeof(int)) : NULL;
    if (prim_vec_1 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_1; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_1, elem_idx);
            prim_vec_1[elem_idx] = (int)raw_val;
        }
    }
    const char* call_result = CodepointToUTF8((int)solix_cvalue_as_i32(args[0]), prim_vec_1);
    if (prim_vec_1 != NULL && ctx != NULL && arr_addr_1 > 0) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_1; elem_idx++) {
            solix_vm_array_set_u64(ctx, arr_addr_1, elem_idx, (uint64_t)prim_vec_1[elem_idx]);
        }
    }
    uint32_t addr = (call_result != NULL && ctx != NULL) ? solix_vm_alloc_string(ctx, call_result) : 0u;
    if (prim_vec_1 != NULL) { free(prim_vec_1); }
    if (addr == 0u) { return solix_cvalue_null(); }
    return solix_cvalue_ref(addr);
}

static SolixCValue Raylib_LoadTextLines(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "LoadTextLines expected 2 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    uint32_t arr_addr_1 = solix_cvalue_as_ref(args[1]);
    uint32_t prim_cnt_1 = (ctx != NULL && arr_addr_1 > 0) ? solix_vm_array_len(ctx, arr_addr_1) : 0u;
    int* prim_vec_1 = (prim_cnt_1 > 0u) ? (int*)calloc(prim_cnt_1, sizeof(int)) : NULL;
    if (prim_vec_1 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_1; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_1, elem_idx);
            prim_vec_1[elem_idx] = (int)raw_val;
        }
    }
    uintptr_t call_result = (uintptr_t)LoadTextLines(str_ptr_0, prim_vec_1);
    if (prim_vec_1 != NULL && ctx != NULL && arr_addr_1 > 0) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_1; elem_idx++) {
            solix_vm_array_set_u64(ctx, arr_addr_1, elem_idx, (uint64_t)prim_vec_1[elem_idx]);
        }
    }
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (prim_vec_1 != NULL) { free(prim_vec_1); }
    return solix_cvalue_i64((int64_t)call_result);
}

static SolixCValue Raylib_UnloadTextLines(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "UnloadTextLines expected 2 arguments"); }
        return solix_cvalue_null();
    }
    UnloadTextLines((char **)(uintptr_t)args[0].payload, (int)solix_cvalue_as_i32(args[1]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_TextCopy(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    return solix_cvalue_i32(0);
}

static SolixCValue Raylib_TextIsEqual(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "TextIsEqual expected 2 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    uint32_t str_addr_1 = solix_cvalue_as_ref(args[1]);
    char* str_ptr_1 = (ctx != NULL && str_addr_1 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_1, NULL) : NULL;
    bool call_result = TextIsEqual(str_ptr_0, str_ptr_1);
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (str_ptr_1 != NULL) { free(str_ptr_1); }
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_TextLength(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "TextLength expected 1 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    int32_t call_result = (int32_t)TextLength(str_ptr_0);
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_TextFormat(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "TextFormat expected 1 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    const char* call_result = TextFormat("%s", str_ptr_0);
    uint32_t addr = (call_result != NULL && ctx != NULL) ? solix_vm_alloc_string(ctx, call_result) : 0u;
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (addr == 0u) { return solix_cvalue_null(); }
    return solix_cvalue_ref(addr);
}

static SolixCValue Raylib_TextSubtext(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "TextSubtext expected 3 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    const char* call_result = TextSubtext(str_ptr_0, (int)solix_cvalue_as_i32(args[1]), (int)solix_cvalue_as_i32(args[2]));
    uint32_t addr = (call_result != NULL && ctx != NULL) ? solix_vm_alloc_string(ctx, call_result) : 0u;
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (addr == 0u) { return solix_cvalue_null(); }
    return solix_cvalue_ref(addr);
}

static SolixCValue Raylib_TextRemoveSpaces(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "TextRemoveSpaces expected 1 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    const char* call_result = TextRemoveSpaces(str_ptr_0);
    uint32_t addr = (call_result != NULL && ctx != NULL) ? solix_vm_alloc_string(ctx, call_result) : 0u;
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (addr == 0u) { return solix_cvalue_null(); }
    return solix_cvalue_ref(addr);
}

static SolixCValue Raylib_GetTextBetween(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetTextBetween expected 3 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    uint32_t str_addr_1 = solix_cvalue_as_ref(args[1]);
    char* str_ptr_1 = (ctx != NULL && str_addr_1 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_1, NULL) : NULL;
    uint32_t str_addr_2 = solix_cvalue_as_ref(args[2]);
    char* str_ptr_2 = (ctx != NULL && str_addr_2 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_2, NULL) : NULL;
    const char* call_result = GetTextBetween(str_ptr_0, str_ptr_1, str_ptr_2);
    uint32_t addr = (call_result != NULL && ctx != NULL) ? solix_vm_alloc_string(ctx, call_result) : 0u;
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (str_ptr_1 != NULL) { free(str_ptr_1); }
    if (str_ptr_2 != NULL) { free(str_ptr_2); }
    if (addr == 0u) { return solix_cvalue_null(); }
    return solix_cvalue_ref(addr);
}

static SolixCValue Raylib_TextReplace(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "TextReplace expected 3 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    uint32_t str_addr_1 = solix_cvalue_as_ref(args[1]);
    char* str_ptr_1 = (ctx != NULL && str_addr_1 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_1, NULL) : NULL;
    uint32_t str_addr_2 = solix_cvalue_as_ref(args[2]);
    char* str_ptr_2 = (ctx != NULL && str_addr_2 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_2, NULL) : NULL;
    const char* call_result = TextReplace(str_ptr_0, str_ptr_1, str_ptr_2);
    uint32_t addr = (call_result != NULL && ctx != NULL) ? solix_vm_alloc_string(ctx, call_result) : 0u;
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (str_ptr_1 != NULL) { free(str_ptr_1); }
    if (str_ptr_2 != NULL) { free(str_ptr_2); }
    if (addr == 0u) { return solix_cvalue_null(); }
    return solix_cvalue_ref(addr);
}

static SolixCValue Raylib_TextReplaceAlloc(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "TextReplaceAlloc expected 3 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    uint32_t str_addr_1 = solix_cvalue_as_ref(args[1]);
    char* str_ptr_1 = (ctx != NULL && str_addr_1 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_1, NULL) : NULL;
    uint32_t str_addr_2 = solix_cvalue_as_ref(args[2]);
    char* str_ptr_2 = (ctx != NULL && str_addr_2 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_2, NULL) : NULL;
    const char* call_result = TextReplaceAlloc(str_ptr_0, str_ptr_1, str_ptr_2);
    uint32_t addr = (call_result != NULL && ctx != NULL) ? solix_vm_alloc_string(ctx, call_result) : 0u;
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (str_ptr_1 != NULL) { free(str_ptr_1); }
    if (str_ptr_2 != NULL) { free(str_ptr_2); }
    if (addr == 0u) { return solix_cvalue_null(); }
    return solix_cvalue_ref(addr);
}

static SolixCValue Raylib_TextReplaceBetween(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "TextReplaceBetween expected 4 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    uint32_t str_addr_1 = solix_cvalue_as_ref(args[1]);
    char* str_ptr_1 = (ctx != NULL && str_addr_1 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_1, NULL) : NULL;
    uint32_t str_addr_2 = solix_cvalue_as_ref(args[2]);
    char* str_ptr_2 = (ctx != NULL && str_addr_2 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_2, NULL) : NULL;
    uint32_t str_addr_3 = solix_cvalue_as_ref(args[3]);
    char* str_ptr_3 = (ctx != NULL && str_addr_3 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_3, NULL) : NULL;
    const char* call_result = TextReplaceBetween(str_ptr_0, str_ptr_1, str_ptr_2, str_ptr_3);
    uint32_t addr = (call_result != NULL && ctx != NULL) ? solix_vm_alloc_string(ctx, call_result) : 0u;
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (str_ptr_1 != NULL) { free(str_ptr_1); }
    if (str_ptr_2 != NULL) { free(str_ptr_2); }
    if (str_ptr_3 != NULL) { free(str_ptr_3); }
    if (addr == 0u) { return solix_cvalue_null(); }
    return solix_cvalue_ref(addr);
}

static SolixCValue Raylib_TextReplaceBetweenAlloc(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "TextReplaceBetweenAlloc expected 4 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    uint32_t str_addr_1 = solix_cvalue_as_ref(args[1]);
    char* str_ptr_1 = (ctx != NULL && str_addr_1 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_1, NULL) : NULL;
    uint32_t str_addr_2 = solix_cvalue_as_ref(args[2]);
    char* str_ptr_2 = (ctx != NULL && str_addr_2 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_2, NULL) : NULL;
    uint32_t str_addr_3 = solix_cvalue_as_ref(args[3]);
    char* str_ptr_3 = (ctx != NULL && str_addr_3 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_3, NULL) : NULL;
    const char* call_result = TextReplaceBetweenAlloc(str_ptr_0, str_ptr_1, str_ptr_2, str_ptr_3);
    uint32_t addr = (call_result != NULL && ctx != NULL) ? solix_vm_alloc_string(ctx, call_result) : 0u;
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (str_ptr_1 != NULL) { free(str_ptr_1); }
    if (str_ptr_2 != NULL) { free(str_ptr_2); }
    if (str_ptr_3 != NULL) { free(str_ptr_3); }
    if (addr == 0u) { return solix_cvalue_null(); }
    return solix_cvalue_ref(addr);
}

static SolixCValue Raylib_TextInsert(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "TextInsert expected 3 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    uint32_t str_addr_1 = solix_cvalue_as_ref(args[1]);
    char* str_ptr_1 = (ctx != NULL && str_addr_1 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_1, NULL) : NULL;
    const char* call_result = TextInsert(str_ptr_0, str_ptr_1, (int)solix_cvalue_as_i32(args[2]));
    uint32_t addr = (call_result != NULL && ctx != NULL) ? solix_vm_alloc_string(ctx, call_result) : 0u;
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (str_ptr_1 != NULL) { free(str_ptr_1); }
    if (addr == 0u) { return solix_cvalue_null(); }
    return solix_cvalue_ref(addr);
}

static SolixCValue Raylib_TextInsertAlloc(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "TextInsertAlloc expected 3 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    uint32_t str_addr_1 = solix_cvalue_as_ref(args[1]);
    char* str_ptr_1 = (ctx != NULL && str_addr_1 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_1, NULL) : NULL;
    const char* call_result = TextInsertAlloc(str_ptr_0, str_ptr_1, (int)solix_cvalue_as_i32(args[2]));
    uint32_t addr = (call_result != NULL && ctx != NULL) ? solix_vm_alloc_string(ctx, call_result) : 0u;
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (str_ptr_1 != NULL) { free(str_ptr_1); }
    if (addr == 0u) { return solix_cvalue_null(); }
    return solix_cvalue_ref(addr);
}

static SolixCValue Raylib_TextJoin(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "TextJoin expected 3 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t arr_addr_0 = solix_cvalue_as_ref(args[0]);
    uint32_t str_cnt_0 = (ctx != NULL && arr_addr_0 > 0) ? solix_vm_array_len(ctx, arr_addr_0) : 0u;
    char** str_ptrs_0 = (str_cnt_0 > 0u) ? (char**)calloc(str_cnt_0, sizeof(char*)) : NULL;
    if (str_ptrs_0 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < str_cnt_0; elem_idx++) {
            uint32_t elem_addr = (uint32_t)solix_vm_array_get_u64(ctx, arr_addr_0, elem_idx);
            str_ptrs_0[elem_idx] = (elem_addr > 0) ? solix_vm_read_string_alloc(ctx, elem_addr, NULL) : NULL;
        }
    }
    uint32_t str_addr_2 = solix_cvalue_as_ref(args[2]);
    char* str_ptr_2 = (ctx != NULL && str_addr_2 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_2, NULL) : NULL;
    const char* call_result = TextJoin(str_ptrs_0, (int)solix_cvalue_as_i32(args[1]), str_ptr_2);
    uint32_t addr = (call_result != NULL && ctx != NULL) ? solix_vm_alloc_string(ctx, call_result) : 0u;
    if (str_ptrs_0 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < str_cnt_0; elem_idx++) { free(str_ptrs_0[elem_idx]); }
        free(str_ptrs_0);
    }
    if (str_ptr_2 != NULL) { free(str_ptr_2); }
    if (addr == 0u) { return solix_cvalue_null(); }
    return solix_cvalue_ref(addr);
}

static SolixCValue Raylib_TextSplit(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "TextSplit expected 3 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    uint32_t arr_addr_2 = solix_cvalue_as_ref(args[2]);
    uint32_t prim_cnt_2 = (ctx != NULL && arr_addr_2 > 0) ? solix_vm_array_len(ctx, arr_addr_2) : 0u;
    int* prim_vec_2 = (prim_cnt_2 > 0u) ? (int*)calloc(prim_cnt_2, sizeof(int)) : NULL;
    if (prim_vec_2 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_2; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_2, elem_idx);
            prim_vec_2[elem_idx] = (int)raw_val;
        }
    }
    uintptr_t call_result = (uintptr_t)TextSplit(str_ptr_0, (char)solix_cvalue_as_i32(args[1]), prim_vec_2);
    if (prim_vec_2 != NULL && ctx != NULL && arr_addr_2 > 0) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_2; elem_idx++) {
            solix_vm_array_set_u64(ctx, arr_addr_2, elem_idx, (uint64_t)prim_vec_2[elem_idx]);
        }
    }
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (prim_vec_2 != NULL) { free(prim_vec_2); }
    return solix_cvalue_i64((int64_t)call_result);
}

static SolixCValue Raylib_TextAppend(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    return solix_cvalue_null();
}

static SolixCValue Raylib_TextFindIndex(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "TextFindIndex expected 2 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    uint32_t str_addr_1 = solix_cvalue_as_ref(args[1]);
    char* str_ptr_1 = (ctx != NULL && str_addr_1 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_1, NULL) : NULL;
    int32_t call_result = (int32_t)TextFindIndex(str_ptr_0, str_ptr_1);
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (str_ptr_1 != NULL) { free(str_ptr_1); }
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_TextToUpper(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "TextToUpper expected 1 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    const char* call_result = TextToUpper(str_ptr_0);
    uint32_t addr = (call_result != NULL && ctx != NULL) ? solix_vm_alloc_string(ctx, call_result) : 0u;
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (addr == 0u) { return solix_cvalue_null(); }
    return solix_cvalue_ref(addr);
}

static SolixCValue Raylib_TextToLower(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "TextToLower expected 1 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    const char* call_result = TextToLower(str_ptr_0);
    uint32_t addr = (call_result != NULL && ctx != NULL) ? solix_vm_alloc_string(ctx, call_result) : 0u;
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (addr == 0u) { return solix_cvalue_null(); }
    return solix_cvalue_ref(addr);
}

static SolixCValue Raylib_TextToPascal(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "TextToPascal expected 1 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    const char* call_result = TextToPascal(str_ptr_0);
    uint32_t addr = (call_result != NULL && ctx != NULL) ? solix_vm_alloc_string(ctx, call_result) : 0u;
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (addr == 0u) { return solix_cvalue_null(); }
    return solix_cvalue_ref(addr);
}

static SolixCValue Raylib_TextToSnake(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "TextToSnake expected 1 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    const char* call_result = TextToSnake(str_ptr_0);
    uint32_t addr = (call_result != NULL && ctx != NULL) ? solix_vm_alloc_string(ctx, call_result) : 0u;
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (addr == 0u) { return solix_cvalue_null(); }
    return solix_cvalue_ref(addr);
}

static SolixCValue Raylib_TextToCamel(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "TextToCamel expected 1 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    const char* call_result = TextToCamel(str_ptr_0);
    uint32_t addr = (call_result != NULL && ctx != NULL) ? solix_vm_alloc_string(ctx, call_result) : 0u;
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (addr == 0u) { return solix_cvalue_null(); }
    return solix_cvalue_ref(addr);
}

static SolixCValue Raylib_TextToInteger(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "TextToInteger expected 1 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    int32_t call_result = (int32_t)TextToInteger(str_ptr_0);
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_TextToFloat(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "TextToFloat expected 1 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    double call_result = (double)TextToFloat(str_ptr_0);
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    return solix_cvalue_f64(call_result);
}

static SolixCValue Raylib_DrawLine3D(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawLine3D expected 3 arguments"); }
        return solix_cvalue_null();
    }
    DrawLine3D(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[1])), unpack_color(vm_context, solix_cvalue_as_ref(args[2])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawPoint3D(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawPoint3D expected 2 arguments"); }
        return solix_cvalue_null();
    }
    DrawPoint3D(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), unpack_color(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawCircle3D(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawCircle3D expected 5 arguments"); }
        return solix_cvalue_null();
    }
    DrawCircle3D(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]), unpack_vector3(vm_context, solix_cvalue_as_ref(args[2])), (float)solix_cvalue_as_f64(args[3]), unpack_color(vm_context, solix_cvalue_as_ref(args[4])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawTriangle3D(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawTriangle3D expected 4 arguments"); }
        return solix_cvalue_null();
    }
    DrawTriangle3D(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[1])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[2])), unpack_color(vm_context, solix_cvalue_as_ref(args[3])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawTriangleStrip3D(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawTriangleStrip3D expected 3 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t arr_addr_0 = solix_cvalue_as_ref(args[0]);
    uint32_t struct_cnt_0 = (ctx != NULL && arr_addr_0 > 0) ? solix_vm_array_len(ctx, arr_addr_0) : 0u;
    Vector3* struct_vec_0 = (struct_cnt_0 > 0u) ? (Vector3*)calloc(struct_cnt_0, sizeof(Vector3)) : NULL;
    if (struct_vec_0 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < struct_cnt_0; elem_idx++) {
            uint32_t child_addr = (uint32_t)solix_vm_array_get_u64(ctx, arr_addr_0, elem_idx);
            struct_vec_0[elem_idx] = unpack_vector3(vm_context, child_addr);
        }
    }
    DrawTriangleStrip3D(struct_vec_0, (int)solix_cvalue_as_i32(args[1]), unpack_color(vm_context, solix_cvalue_as_ref(args[2])));
    if (struct_vec_0 != NULL) { free(struct_vec_0); }
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawCube(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawCube expected 5 arguments"); }
        return solix_cvalue_null();
    }
    DrawCube(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]), (float)solix_cvalue_as_f64(args[2]), (float)solix_cvalue_as_f64(args[3]), unpack_color(vm_context, solix_cvalue_as_ref(args[4])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawCubeV(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawCubeV expected 3 arguments"); }
        return solix_cvalue_null();
    }
    DrawCubeV(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[1])), unpack_color(vm_context, solix_cvalue_as_ref(args[2])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawCubeWires(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawCubeWires expected 5 arguments"); }
        return solix_cvalue_null();
    }
    DrawCubeWires(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]), (float)solix_cvalue_as_f64(args[2]), (float)solix_cvalue_as_f64(args[3]), unpack_color(vm_context, solix_cvalue_as_ref(args[4])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawCubeWiresV(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawCubeWiresV expected 3 arguments"); }
        return solix_cvalue_null();
    }
    DrawCubeWiresV(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[1])), unpack_color(vm_context, solix_cvalue_as_ref(args[2])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawSphere(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawSphere expected 3 arguments"); }
        return solix_cvalue_null();
    }
    DrawSphere(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]), unpack_color(vm_context, solix_cvalue_as_ref(args[2])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawSphereEx(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawSphereEx expected 5 arguments"); }
        return solix_cvalue_null();
    }
    DrawSphereEx(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]), (int)solix_cvalue_as_i32(args[2]), (int)solix_cvalue_as_i32(args[3]), unpack_color(vm_context, solix_cvalue_as_ref(args[4])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawSphereWires(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawSphereWires expected 5 arguments"); }
        return solix_cvalue_null();
    }
    DrawSphereWires(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]), (int)solix_cvalue_as_i32(args[2]), (int)solix_cvalue_as_i32(args[3]), unpack_color(vm_context, solix_cvalue_as_ref(args[4])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawCylinder(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 6u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawCylinder expected 6 arguments"); }
        return solix_cvalue_null();
    }
    DrawCylinder(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]), (float)solix_cvalue_as_f64(args[2]), (float)solix_cvalue_as_f64(args[3]), (int)solix_cvalue_as_i32(args[4]), unpack_color(vm_context, solix_cvalue_as_ref(args[5])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawCylinderEx(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 6u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawCylinderEx expected 6 arguments"); }
        return solix_cvalue_null();
    }
    DrawCylinderEx(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[1])), (float)solix_cvalue_as_f64(args[2]), (float)solix_cvalue_as_f64(args[3]), (int)solix_cvalue_as_i32(args[4]), unpack_color(vm_context, solix_cvalue_as_ref(args[5])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawCylinderWires(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 6u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawCylinderWires expected 6 arguments"); }
        return solix_cvalue_null();
    }
    DrawCylinderWires(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]), (float)solix_cvalue_as_f64(args[2]), (float)solix_cvalue_as_f64(args[3]), (int)solix_cvalue_as_i32(args[4]), unpack_color(vm_context, solix_cvalue_as_ref(args[5])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawCylinderWiresEx(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 6u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawCylinderWiresEx expected 6 arguments"); }
        return solix_cvalue_null();
    }
    DrawCylinderWiresEx(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[1])), (float)solix_cvalue_as_f64(args[2]), (float)solix_cvalue_as_f64(args[3]), (int)solix_cvalue_as_i32(args[4]), unpack_color(vm_context, solix_cvalue_as_ref(args[5])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawCapsule(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 6u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawCapsule expected 6 arguments"); }
        return solix_cvalue_null();
    }
    DrawCapsule(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[1])), (float)solix_cvalue_as_f64(args[2]), (int)solix_cvalue_as_i32(args[3]), (int)solix_cvalue_as_i32(args[4]), unpack_color(vm_context, solix_cvalue_as_ref(args[5])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawCapsuleWires(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 6u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawCapsuleWires expected 6 arguments"); }
        return solix_cvalue_null();
    }
    DrawCapsuleWires(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[1])), (float)solix_cvalue_as_f64(args[2]), (int)solix_cvalue_as_i32(args[3]), (int)solix_cvalue_as_i32(args[4]), unpack_color(vm_context, solix_cvalue_as_ref(args[5])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawPlane(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawPlane expected 3 arguments"); }
        return solix_cvalue_null();
    }
    DrawPlane(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])), unpack_color(vm_context, solix_cvalue_as_ref(args[2])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawRay(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawRay expected 2 arguments"); }
        return solix_cvalue_null();
    }
    DrawRay(unpack_ray(vm_context, solix_cvalue_as_ref(args[0])), unpack_color(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawGrid(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawGrid expected 2 arguments"); }
        return solix_cvalue_null();
    }
    DrawGrid((int)solix_cvalue_as_i32(args[0]), (float)solix_cvalue_as_f64(args[1]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_LoadModel(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "LoadModel expected 1 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    Model call_result = LoadModel(str_ptr_0);
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    return solix_cvalue_ref(pack_model(vm_context, call_result));
}

static SolixCValue Raylib_LoadModelFromMesh(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "LoadModelFromMesh expected 1 arguments"); }
        return solix_cvalue_null();
    }
    Model call_result = LoadModelFromMesh(unpack_mesh(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_ref(pack_model(vm_context, call_result));
}

static SolixCValue Raylib_IsModelValid(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "IsModelValid expected 1 arguments"); }
        return solix_cvalue_null();
    }
    bool call_result = IsModelValid(unpack_model(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_UnloadModel(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "UnloadModel expected 1 arguments"); }
        return solix_cvalue_null();
    }
    UnloadModel(unpack_model(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_GetModelBoundingBox(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetModelBoundingBox expected 1 arguments"); }
        return solix_cvalue_null();
    }
    BoundingBox call_result = GetModelBoundingBox(unpack_model(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_ref(pack_bounding_box(vm_context, call_result));
}

static SolixCValue Raylib_DrawModel(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawModel expected 4 arguments"); }
        return solix_cvalue_null();
    }
    DrawModel(unpack_model(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[1])), (float)solix_cvalue_as_f64(args[2]), unpack_color(vm_context, solix_cvalue_as_ref(args[3])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawModelEx(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 6u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawModelEx expected 6 arguments"); }
        return solix_cvalue_null();
    }
    DrawModelEx(unpack_model(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[1])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[2])), (float)solix_cvalue_as_f64(args[3]), unpack_vector3(vm_context, solix_cvalue_as_ref(args[4])), unpack_color(vm_context, solix_cvalue_as_ref(args[5])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawModelWires(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawModelWires expected 4 arguments"); }
        return solix_cvalue_null();
    }
    DrawModelWires(unpack_model(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[1])), (float)solix_cvalue_as_f64(args[2]), unpack_color(vm_context, solix_cvalue_as_ref(args[3])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawModelWiresEx(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 6u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawModelWiresEx expected 6 arguments"); }
        return solix_cvalue_null();
    }
    DrawModelWiresEx(unpack_model(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[1])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[2])), (float)solix_cvalue_as_f64(args[3]), unpack_vector3(vm_context, solix_cvalue_as_ref(args[4])), unpack_color(vm_context, solix_cvalue_as_ref(args[5])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawBoundingBox(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawBoundingBox expected 2 arguments"); }
        return solix_cvalue_null();
    }
    DrawBoundingBox(unpack_bounding_box(vm_context, solix_cvalue_as_ref(args[0])), unpack_color(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawBillboard(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawBillboard expected 5 arguments"); }
        return solix_cvalue_null();
    }
    DrawBillboard(unpack_camera3d(vm_context, solix_cvalue_as_ref(args[0])), unpack_texture(vm_context, solix_cvalue_as_ref(args[1])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[2])), (float)solix_cvalue_as_f64(args[3]), unpack_color(vm_context, solix_cvalue_as_ref(args[4])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawBillboardRec(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 6u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawBillboardRec expected 6 arguments"); }
        return solix_cvalue_null();
    }
    DrawBillboardRec(unpack_camera3d(vm_context, solix_cvalue_as_ref(args[0])), unpack_texture(vm_context, solix_cvalue_as_ref(args[1])), unpack_rectangle(vm_context, solix_cvalue_as_ref(args[2])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[3])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[4])), unpack_color(vm_context, solix_cvalue_as_ref(args[5])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawBillboardPro(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 9u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawBillboardPro expected 9 arguments"); }
        return solix_cvalue_null();
    }
    DrawBillboardPro(unpack_camera3d(vm_context, solix_cvalue_as_ref(args[0])), unpack_texture(vm_context, solix_cvalue_as_ref(args[1])), unpack_rectangle(vm_context, solix_cvalue_as_ref(args[2])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[3])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[4])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[5])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[6])), (float)solix_cvalue_as_f64(args[7]), unpack_color(vm_context, solix_cvalue_as_ref(args[8])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_UploadMesh(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "UploadMesh expected 2 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t mesh_addr_0 = solix_cvalue_as_ref(args[0]);
    Mesh mesh_mut_0 = unpack_mesh(vm_context, mesh_addr_0);
    UploadMesh(&mesh_mut_0, solix_cvalue_as_bool(args[1]));
    writeback_mesh(vm_context, mesh_addr_0, &mesh_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_UpdateMeshBuffer(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "UpdateMeshBuffer expected 5 arguments"); }
        return solix_cvalue_null();
    }
    UpdateMeshBuffer(unpack_mesh(vm_context, solix_cvalue_as_ref(args[0])), (int)solix_cvalue_as_i32(args[1]), (const void *)(uintptr_t)args[2].payload, (int)solix_cvalue_as_i32(args[3]), (int)solix_cvalue_as_i32(args[4]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_UnloadMesh(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "UnloadMesh expected 1 arguments"); }
        return solix_cvalue_null();
    }
    UnloadMesh(unpack_mesh(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawMesh(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawMesh expected 3 arguments"); }
        return solix_cvalue_null();
    }
    DrawMesh(unpack_mesh(vm_context, solix_cvalue_as_ref(args[0])), unpack_material(vm_context, solix_cvalue_as_ref(args[1])), unpack_matrix(vm_context, solix_cvalue_as_ref(args[2])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_DrawMeshInstanced(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DrawMeshInstanced expected 4 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t arr_addr_2 = solix_cvalue_as_ref(args[2]);
    uint32_t struct_cnt_2 = (ctx != NULL && arr_addr_2 > 0) ? solix_vm_array_len(ctx, arr_addr_2) : 0u;
    Matrix* struct_vec_2 = (struct_cnt_2 > 0u) ? (Matrix*)calloc(struct_cnt_2, sizeof(Matrix)) : NULL;
    if (struct_vec_2 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < struct_cnt_2; elem_idx++) {
            uint32_t child_addr = (uint32_t)solix_vm_array_get_u64(ctx, arr_addr_2, elem_idx);
            struct_vec_2[elem_idx] = unpack_matrix(vm_context, child_addr);
        }
    }
    DrawMeshInstanced(unpack_mesh(vm_context, solix_cvalue_as_ref(args[0])), unpack_material(vm_context, solix_cvalue_as_ref(args[1])), struct_vec_2, (int)solix_cvalue_as_i32(args[3]));
    if (struct_vec_2 != NULL) { free(struct_vec_2); }
    return solix_cvalue_null();
}

static SolixCValue Raylib_GetMeshBoundingBox(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetMeshBoundingBox expected 1 arguments"); }
        return solix_cvalue_null();
    }
    BoundingBox call_result = GetMeshBoundingBox(unpack_mesh(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_ref(pack_bounding_box(vm_context, call_result));
}

static SolixCValue Raylib_GenMeshTangents(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GenMeshTangents expected 1 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t mesh_addr_0 = solix_cvalue_as_ref(args[0]);
    Mesh mesh_mut_0 = unpack_mesh(vm_context, mesh_addr_0);
    GenMeshTangents(&mesh_mut_0);
    writeback_mesh(vm_context, mesh_addr_0, &mesh_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_ExportMesh(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ExportMesh expected 2 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_1 = solix_cvalue_as_ref(args[1]);
    char* str_ptr_1 = (ctx != NULL && str_addr_1 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_1, NULL) : NULL;
    bool call_result = ExportMesh(unpack_mesh(vm_context, solix_cvalue_as_ref(args[0])), str_ptr_1);
    if (str_ptr_1 != NULL) { free(str_ptr_1); }
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_ExportMeshAsCode(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ExportMeshAsCode expected 2 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_1 = solix_cvalue_as_ref(args[1]);
    char* str_ptr_1 = (ctx != NULL && str_addr_1 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_1, NULL) : NULL;
    bool call_result = ExportMeshAsCode(unpack_mesh(vm_context, solix_cvalue_as_ref(args[0])), str_ptr_1);
    if (str_ptr_1 != NULL) { free(str_ptr_1); }
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_GenMeshPoly(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GenMeshPoly expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Mesh call_result = GenMeshPoly((int)solix_cvalue_as_i32(args[0]), (float)solix_cvalue_as_f64(args[1]));
    return solix_cvalue_ref(pack_mesh(vm_context, call_result));
}

static SolixCValue Raylib_GenMeshPlane(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GenMeshPlane expected 4 arguments"); }
        return solix_cvalue_null();
    }
    Mesh call_result = GenMeshPlane((float)solix_cvalue_as_f64(args[0]), (float)solix_cvalue_as_f64(args[1]), (int)solix_cvalue_as_i32(args[2]), (int)solix_cvalue_as_i32(args[3]));
    return solix_cvalue_ref(pack_mesh(vm_context, call_result));
}

static SolixCValue Raylib_GenMeshCube(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GenMeshCube expected 3 arguments"); }
        return solix_cvalue_null();
    }
    Mesh call_result = GenMeshCube((float)solix_cvalue_as_f64(args[0]), (float)solix_cvalue_as_f64(args[1]), (float)solix_cvalue_as_f64(args[2]));
    return solix_cvalue_ref(pack_mesh(vm_context, call_result));
}

static SolixCValue Raylib_GenMeshSphere(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GenMeshSphere expected 3 arguments"); }
        return solix_cvalue_null();
    }
    Mesh call_result = GenMeshSphere((float)solix_cvalue_as_f64(args[0]), (int)solix_cvalue_as_i32(args[1]), (int)solix_cvalue_as_i32(args[2]));
    return solix_cvalue_ref(pack_mesh(vm_context, call_result));
}

static SolixCValue Raylib_GenMeshHemiSphere(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GenMeshHemiSphere expected 3 arguments"); }
        return solix_cvalue_null();
    }
    Mesh call_result = GenMeshHemiSphere((float)solix_cvalue_as_f64(args[0]), (int)solix_cvalue_as_i32(args[1]), (int)solix_cvalue_as_i32(args[2]));
    return solix_cvalue_ref(pack_mesh(vm_context, call_result));
}

static SolixCValue Raylib_GenMeshCylinder(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GenMeshCylinder expected 3 arguments"); }
        return solix_cvalue_null();
    }
    Mesh call_result = GenMeshCylinder((float)solix_cvalue_as_f64(args[0]), (float)solix_cvalue_as_f64(args[1]), (int)solix_cvalue_as_i32(args[2]));
    return solix_cvalue_ref(pack_mesh(vm_context, call_result));
}

static SolixCValue Raylib_GenMeshCone(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GenMeshCone expected 3 arguments"); }
        return solix_cvalue_null();
    }
    Mesh call_result = GenMeshCone((float)solix_cvalue_as_f64(args[0]), (float)solix_cvalue_as_f64(args[1]), (int)solix_cvalue_as_i32(args[2]));
    return solix_cvalue_ref(pack_mesh(vm_context, call_result));
}

static SolixCValue Raylib_GenMeshTorus(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GenMeshTorus expected 4 arguments"); }
        return solix_cvalue_null();
    }
    Mesh call_result = GenMeshTorus((float)solix_cvalue_as_f64(args[0]), (float)solix_cvalue_as_f64(args[1]), (int)solix_cvalue_as_i32(args[2]), (int)solix_cvalue_as_i32(args[3]));
    return solix_cvalue_ref(pack_mesh(vm_context, call_result));
}

static SolixCValue Raylib_GenMeshKnot(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GenMeshKnot expected 4 arguments"); }
        return solix_cvalue_null();
    }
    Mesh call_result = GenMeshKnot((float)solix_cvalue_as_f64(args[0]), (float)solix_cvalue_as_f64(args[1]), (int)solix_cvalue_as_i32(args[2]), (int)solix_cvalue_as_i32(args[3]));
    return solix_cvalue_ref(pack_mesh(vm_context, call_result));
}

static SolixCValue Raylib_GenMeshHeightmap(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GenMeshHeightmap expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Mesh call_result = GenMeshHeightmap(unpack_image(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_ref(pack_mesh(vm_context, call_result));
}

static SolixCValue Raylib_GenMeshCubicmap(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GenMeshCubicmap expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Mesh call_result = GenMeshCubicmap(unpack_image(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_ref(pack_mesh(vm_context, call_result));
}

static SolixCValue Raylib_LoadMaterials(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "LoadMaterials expected 2 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    uint32_t arr_addr_1 = solix_cvalue_as_ref(args[1]);
    uint32_t prim_cnt_1 = (ctx != NULL && arr_addr_1 > 0) ? solix_vm_array_len(ctx, arr_addr_1) : 0u;
    int* prim_vec_1 = (prim_cnt_1 > 0u) ? (int*)calloc(prim_cnt_1, sizeof(int)) : NULL;
    if (prim_vec_1 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_1; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_1, elem_idx);
            prim_vec_1[elem_idx] = (int)raw_val;
        }
    }
    uintptr_t call_result = (uintptr_t)LoadMaterials(str_ptr_0, prim_vec_1);
    if (prim_vec_1 != NULL && ctx != NULL && arr_addr_1 > 0) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_1; elem_idx++) {
            solix_vm_array_set_u64(ctx, arr_addr_1, elem_idx, (uint64_t)prim_vec_1[elem_idx]);
        }
    }
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (prim_vec_1 != NULL) { free(prim_vec_1); }
    return solix_cvalue_i64((int64_t)call_result);
}

static SolixCValue Raylib_LoadMaterialDefault(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    Material call_result = LoadMaterialDefault();
    return solix_cvalue_ref(pack_material(vm_context, call_result));
}

static SolixCValue Raylib_IsMaterialValid(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "IsMaterialValid expected 1 arguments"); }
        return solix_cvalue_null();
    }
    bool call_result = IsMaterialValid(unpack_material(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_UnloadMaterial(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "UnloadMaterial expected 1 arguments"); }
        return solix_cvalue_null();
    }
    UnloadMaterial(unpack_material(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_SetMaterialTexture(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetMaterialTexture expected 3 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t material_addr_0 = solix_cvalue_as_ref(args[0]);
    Material material_mut_0 = unpack_material(vm_context, material_addr_0);
    SetMaterialTexture(&material_mut_0, (int)solix_cvalue_as_i32(args[1]), unpack_texture(vm_context, solix_cvalue_as_ref(args[2])));
    writeback_material(vm_context, material_addr_0, &material_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_SetModelMeshMaterial(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetModelMeshMaterial expected 3 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t model_addr_0 = solix_cvalue_as_ref(args[0]);
    Model model_mut_0 = unpack_model(vm_context, model_addr_0);
    SetModelMeshMaterial(&model_mut_0, (int)solix_cvalue_as_i32(args[1]), (int)solix_cvalue_as_i32(args[2]));
    writeback_model(vm_context, model_addr_0, &model_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_LoadModelAnimations(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "LoadModelAnimations expected 2 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    uint32_t arr_addr_1 = solix_cvalue_as_ref(args[1]);
    uint32_t prim_cnt_1 = (ctx != NULL && arr_addr_1 > 0) ? solix_vm_array_len(ctx, arr_addr_1) : 0u;
    int* prim_vec_1 = (prim_cnt_1 > 0u) ? (int*)calloc(prim_cnt_1, sizeof(int)) : NULL;
    if (prim_vec_1 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_1; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_1, elem_idx);
            prim_vec_1[elem_idx] = (int)raw_val;
        }
    }
    uintptr_t call_result = (uintptr_t)LoadModelAnimations(str_ptr_0, prim_vec_1);
    if (prim_vec_1 != NULL && ctx != NULL && arr_addr_1 > 0) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_1; elem_idx++) {
            solix_vm_array_set_u64(ctx, arr_addr_1, elem_idx, (uint64_t)prim_vec_1[elem_idx]);
        }
    }
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (prim_vec_1 != NULL) { free(prim_vec_1); }
    return solix_cvalue_i64((int64_t)call_result);
}

static SolixCValue Raylib_UpdateModelAnimation(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "UpdateModelAnimation expected 3 arguments"); }
        return solix_cvalue_null();
    }
    UpdateModelAnimation(unpack_model(vm_context, solix_cvalue_as_ref(args[0])), unpack_model_animation(vm_context, solix_cvalue_as_ref(args[1])), (float)solix_cvalue_as_f64(args[2]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_UpdateModelAnimationEx(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 6u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "UpdateModelAnimationEx expected 6 arguments"); }
        return solix_cvalue_null();
    }
    UpdateModelAnimationEx(unpack_model(vm_context, solix_cvalue_as_ref(args[0])), unpack_model_animation(vm_context, solix_cvalue_as_ref(args[1])), (float)solix_cvalue_as_f64(args[2]), unpack_model_animation(vm_context, solix_cvalue_as_ref(args[3])), (float)solix_cvalue_as_f64(args[4]), (float)solix_cvalue_as_f64(args[5]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_UnloadModelAnimations(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "UnloadModelAnimations expected 2 arguments"); }
        return solix_cvalue_null();
    }
    UnloadModelAnimations((ModelAnimation *)(uintptr_t)args[0].payload, (int)solix_cvalue_as_i32(args[1]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_IsModelAnimationValid(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "IsModelAnimationValid expected 2 arguments"); }
        return solix_cvalue_null();
    }
    bool call_result = IsModelAnimationValid(unpack_model(vm_context, solix_cvalue_as_ref(args[0])), unpack_model_animation(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_CheckCollisionSpheres(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "CheckCollisionSpheres expected 4 arguments"); }
        return solix_cvalue_null();
    }
    bool call_result = CheckCollisionSpheres(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]), unpack_vector3(vm_context, solix_cvalue_as_ref(args[2])), (float)solix_cvalue_as_f64(args[3]));
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_CheckCollisionBoxes(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "CheckCollisionBoxes expected 2 arguments"); }
        return solix_cvalue_null();
    }
    bool call_result = CheckCollisionBoxes(unpack_bounding_box(vm_context, solix_cvalue_as_ref(args[0])), unpack_bounding_box(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_CheckCollisionBoxSphere(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "CheckCollisionBoxSphere expected 3 arguments"); }
        return solix_cvalue_null();
    }
    bool call_result = CheckCollisionBoxSphere(unpack_bounding_box(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[1])), (float)solix_cvalue_as_f64(args[2]));
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_GetRayCollisionSphere(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetRayCollisionSphere expected 3 arguments"); }
        return solix_cvalue_null();
    }
    RayCollision call_result = GetRayCollisionSphere(unpack_ray(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[1])), (float)solix_cvalue_as_f64(args[2]));
    return solix_cvalue_ref(pack_ray_collision(vm_context, call_result));
}

static SolixCValue Raylib_GetRayCollisionBox(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetRayCollisionBox expected 2 arguments"); }
        return solix_cvalue_null();
    }
    RayCollision call_result = GetRayCollisionBox(unpack_ray(vm_context, solix_cvalue_as_ref(args[0])), unpack_bounding_box(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_ref(pack_ray_collision(vm_context, call_result));
}

static SolixCValue Raylib_GetRayCollisionMesh(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetRayCollisionMesh expected 3 arguments"); }
        return solix_cvalue_null();
    }
    RayCollision call_result = GetRayCollisionMesh(unpack_ray(vm_context, solix_cvalue_as_ref(args[0])), unpack_mesh(vm_context, solix_cvalue_as_ref(args[1])), unpack_matrix(vm_context, solix_cvalue_as_ref(args[2])));
    return solix_cvalue_ref(pack_ray_collision(vm_context, call_result));
}

static SolixCValue Raylib_GetRayCollisionTriangle(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetRayCollisionTriangle expected 4 arguments"); }
        return solix_cvalue_null();
    }
    RayCollision call_result = GetRayCollisionTriangle(unpack_ray(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[1])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[2])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[3])));
    return solix_cvalue_ref(pack_ray_collision(vm_context, call_result));
}

static SolixCValue Raylib_GetRayCollisionQuad(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetRayCollisionQuad expected 5 arguments"); }
        return solix_cvalue_null();
    }
    RayCollision call_result = GetRayCollisionQuad(unpack_ray(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[1])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[2])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[3])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[4])));
    return solix_cvalue_ref(pack_ray_collision(vm_context, call_result));
}

static SolixCValue Raylib_InitAudioDevice(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    InitAudioDevice();
    return solix_cvalue_null();
}

static SolixCValue Raylib_CloseAudioDevice(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    CloseAudioDevice();
    return solix_cvalue_null();
}

static SolixCValue Raylib_IsAudioDeviceReady(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    bool call_result = IsAudioDeviceReady();
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_SetMasterVolume(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetMasterVolume expected 1 arguments"); }
        return solix_cvalue_null();
    }
    SetMasterVolume((float)solix_cvalue_as_f64(args[0]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_GetMasterVolume(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    double call_result = (double)GetMasterVolume();
    return solix_cvalue_f64(call_result);
}

static SolixCValue Raylib_LoadWave(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "LoadWave expected 1 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    Wave call_result = LoadWave(str_ptr_0);
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    return solix_cvalue_ref(pack_wave(vm_context, call_result));
}

static SolixCValue Raylib_LoadWaveFromMemory(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "LoadWaveFromMemory expected 3 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    uint32_t arr_addr_1 = solix_cvalue_as_ref(args[1]);
    uint32_t prim_cnt_1 = (ctx != NULL && arr_addr_1 > 0) ? solix_vm_array_len(ctx, arr_addr_1) : 0u;
    unsigned char* prim_vec_1 = (prim_cnt_1 > 0u) ? (unsigned char*)calloc(prim_cnt_1, sizeof(unsigned char)) : NULL;
    if (prim_vec_1 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_1; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_1, elem_idx);
            prim_vec_1[elem_idx] = (unsigned char)raw_val;
        }
    }
    Wave call_result = LoadWaveFromMemory(str_ptr_0, prim_vec_1, (int)solix_cvalue_as_i32(args[2]));
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (prim_vec_1 != NULL) { free(prim_vec_1); }
    return solix_cvalue_ref(pack_wave(vm_context, call_result));
}

static SolixCValue Raylib_IsWaveValid(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "IsWaveValid expected 1 arguments"); }
        return solix_cvalue_null();
    }
    bool call_result = IsWaveValid(unpack_wave(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_LoadSound(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "LoadSound expected 1 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    Sound call_result = LoadSound(str_ptr_0);
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    return solix_cvalue_ref(pack_sound(vm_context, call_result));
}

static SolixCValue Raylib_LoadSoundFromWave(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "LoadSoundFromWave expected 1 arguments"); }
        return solix_cvalue_null();
    }
    Sound call_result = LoadSoundFromWave(unpack_wave(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_ref(pack_sound(vm_context, call_result));
}

static SolixCValue Raylib_LoadSoundAlias(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "LoadSoundAlias expected 1 arguments"); }
        return solix_cvalue_null();
    }
    Sound call_result = LoadSoundAlias(unpack_sound(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_ref(pack_sound(vm_context, call_result));
}

static SolixCValue Raylib_IsSoundValid(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "IsSoundValid expected 1 arguments"); }
        return solix_cvalue_null();
    }
    bool call_result = IsSoundValid(unpack_sound(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_UpdateSound(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "UpdateSound expected 3 arguments"); }
        return solix_cvalue_null();
    }
    UpdateSound(unpack_sound(vm_context, solix_cvalue_as_ref(args[0])), (const void *)(uintptr_t)args[1].payload, (int)solix_cvalue_as_i32(args[2]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_UnloadWave(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "UnloadWave expected 1 arguments"); }
        return solix_cvalue_null();
    }
    UnloadWave(unpack_wave(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_UnloadSound(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "UnloadSound expected 1 arguments"); }
        return solix_cvalue_null();
    }
    UnloadSound(unpack_sound(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_UnloadSoundAlias(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "UnloadSoundAlias expected 1 arguments"); }
        return solix_cvalue_null();
    }
    UnloadSoundAlias(unpack_sound(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_ExportWave(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ExportWave expected 2 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_1 = solix_cvalue_as_ref(args[1]);
    char* str_ptr_1 = (ctx != NULL && str_addr_1 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_1, NULL) : NULL;
    bool call_result = ExportWave(unpack_wave(vm_context, solix_cvalue_as_ref(args[0])), str_ptr_1);
    if (str_ptr_1 != NULL) { free(str_ptr_1); }
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_ExportWaveAsCode(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ExportWaveAsCode expected 2 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_1 = solix_cvalue_as_ref(args[1]);
    char* str_ptr_1 = (ctx != NULL && str_addr_1 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_1, NULL) : NULL;
    bool call_result = ExportWaveAsCode(unpack_wave(vm_context, solix_cvalue_as_ref(args[0])), str_ptr_1);
    if (str_ptr_1 != NULL) { free(str_ptr_1); }
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_PlaySound(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "PlaySound expected 1 arguments"); }
        return solix_cvalue_null();
    }
    PlaySound(unpack_sound(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_StopSound(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "StopSound expected 1 arguments"); }
        return solix_cvalue_null();
    }
    StopSound(unpack_sound(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_PauseSound(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "PauseSound expected 1 arguments"); }
        return solix_cvalue_null();
    }
    PauseSound(unpack_sound(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_ResumeSound(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ResumeSound expected 1 arguments"); }
        return solix_cvalue_null();
    }
    ResumeSound(unpack_sound(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_IsSoundPlaying(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "IsSoundPlaying expected 1 arguments"); }
        return solix_cvalue_null();
    }
    bool call_result = IsSoundPlaying(unpack_sound(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_SetSoundVolume(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetSoundVolume expected 2 arguments"); }
        return solix_cvalue_null();
    }
    SetSoundVolume(unpack_sound(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_SetSoundPitch(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetSoundPitch expected 2 arguments"); }
        return solix_cvalue_null();
    }
    SetSoundPitch(unpack_sound(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_SetSoundPan(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetSoundPan expected 2 arguments"); }
        return solix_cvalue_null();
    }
    SetSoundPan(unpack_sound(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_WaveCopy(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "WaveCopy expected 1 arguments"); }
        return solix_cvalue_null();
    }
    Wave call_result = WaveCopy(unpack_wave(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_ref(pack_wave(vm_context, call_result));
}

static SolixCValue Raylib_WaveCrop(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "WaveCrop expected 3 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t wave_addr_0 = solix_cvalue_as_ref(args[0]);
    Wave wave_mut_0 = unpack_wave(vm_context, wave_addr_0);
    WaveCrop(&wave_mut_0, (int)solix_cvalue_as_i32(args[1]), (int)solix_cvalue_as_i32(args[2]));
    writeback_wave(vm_context, wave_addr_0, &wave_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_WaveFormat(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "WaveFormat expected 4 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t wave_addr_0 = solix_cvalue_as_ref(args[0]);
    Wave wave_mut_0 = unpack_wave(vm_context, wave_addr_0);
    WaveFormat(&wave_mut_0, (int)solix_cvalue_as_i32(args[1]), (int)solix_cvalue_as_i32(args[2]), (int)solix_cvalue_as_i32(args[3]));
    writeback_wave(vm_context, wave_addr_0, &wave_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_LoadWaveSamples(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "LoadWaveSamples expected 1 arguments"); }
        return solix_cvalue_null();
    }
    uintptr_t call_result = (uintptr_t)LoadWaveSamples(unpack_wave(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_i64((int64_t)call_result);
}

static SolixCValue Raylib_UnloadWaveSamples(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "UnloadWaveSamples expected 1 arguments"); }
        return solix_cvalue_null();
    }
    UnloadWaveSamples((float *)(uintptr_t)args[0].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_LoadMusicStream(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "LoadMusicStream expected 1 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    Music call_result = LoadMusicStream(str_ptr_0);
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    return solix_cvalue_ref(pack_music(vm_context, call_result));
}

static SolixCValue Raylib_LoadMusicStreamFromMemory(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "LoadMusicStreamFromMemory expected 3 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    uint32_t arr_addr_1 = solix_cvalue_as_ref(args[1]);
    uint32_t prim_cnt_1 = (ctx != NULL && arr_addr_1 > 0) ? solix_vm_array_len(ctx, arr_addr_1) : 0u;
    unsigned char* prim_vec_1 = (prim_cnt_1 > 0u) ? (unsigned char*)calloc(prim_cnt_1, sizeof(unsigned char)) : NULL;
    if (prim_vec_1 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_1; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_1, elem_idx);
            prim_vec_1[elem_idx] = (unsigned char)raw_val;
        }
    }
    Music call_result = LoadMusicStreamFromMemory(str_ptr_0, prim_vec_1, (int)solix_cvalue_as_i32(args[2]));
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (prim_vec_1 != NULL) { free(prim_vec_1); }
    return solix_cvalue_ref(pack_music(vm_context, call_result));
}

static SolixCValue Raylib_IsMusicValid(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "IsMusicValid expected 1 arguments"); }
        return solix_cvalue_null();
    }
    bool call_result = IsMusicValid(unpack_music(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_UnloadMusicStream(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "UnloadMusicStream expected 1 arguments"); }
        return solix_cvalue_null();
    }
    UnloadMusicStream(unpack_music(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_PlayMusicStream(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "PlayMusicStream expected 1 arguments"); }
        return solix_cvalue_null();
    }
    PlayMusicStream(unpack_music(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_IsMusicStreamPlaying(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "IsMusicStreamPlaying expected 1 arguments"); }
        return solix_cvalue_null();
    }
    bool call_result = IsMusicStreamPlaying(unpack_music(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_UpdateMusicStream(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "UpdateMusicStream expected 1 arguments"); }
        return solix_cvalue_null();
    }
    UpdateMusicStream(unpack_music(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_StopMusicStream(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "StopMusicStream expected 1 arguments"); }
        return solix_cvalue_null();
    }
    StopMusicStream(unpack_music(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_PauseMusicStream(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "PauseMusicStream expected 1 arguments"); }
        return solix_cvalue_null();
    }
    PauseMusicStream(unpack_music(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_ResumeMusicStream(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ResumeMusicStream expected 1 arguments"); }
        return solix_cvalue_null();
    }
    ResumeMusicStream(unpack_music(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_SeekMusicStream(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SeekMusicStream expected 2 arguments"); }
        return solix_cvalue_null();
    }
    SeekMusicStream(unpack_music(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_SetMusicVolume(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetMusicVolume expected 2 arguments"); }
        return solix_cvalue_null();
    }
    SetMusicVolume(unpack_music(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_SetMusicPitch(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetMusicPitch expected 2 arguments"); }
        return solix_cvalue_null();
    }
    SetMusicPitch(unpack_music(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_SetMusicPan(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetMusicPan expected 2 arguments"); }
        return solix_cvalue_null();
    }
    SetMusicPan(unpack_music(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_GetMusicTimeLength(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetMusicTimeLength expected 1 arguments"); }
        return solix_cvalue_null();
    }
    double call_result = (double)GetMusicTimeLength(unpack_music(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_f64(call_result);
}

static SolixCValue Raylib_GetMusicTimePlayed(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "GetMusicTimePlayed expected 1 arguments"); }
        return solix_cvalue_null();
    }
    double call_result = (double)GetMusicTimePlayed(unpack_music(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_f64(call_result);
}

static SolixCValue Raylib_LoadAudioStream(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "LoadAudioStream expected 3 arguments"); }
        return solix_cvalue_null();
    }
    AudioStream call_result = LoadAudioStream((unsigned int)args[0].payload, (unsigned int)args[1].payload, (unsigned int)args[2].payload);
    return solix_cvalue_ref(pack_audio_stream(vm_context, call_result));
}

static SolixCValue Raylib_IsAudioStreamValid(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "IsAudioStreamValid expected 1 arguments"); }
        return solix_cvalue_null();
    }
    bool call_result = IsAudioStreamValid(unpack_audio_stream(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_UnloadAudioStream(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "UnloadAudioStream expected 1 arguments"); }
        return solix_cvalue_null();
    }
    UnloadAudioStream(unpack_audio_stream(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_UpdateAudioStream(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "UpdateAudioStream expected 3 arguments"); }
        return solix_cvalue_null();
    }
    UpdateAudioStream(unpack_audio_stream(vm_context, solix_cvalue_as_ref(args[0])), (const void *)(uintptr_t)args[1].payload, (int)solix_cvalue_as_i32(args[2]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_IsAudioStreamProcessed(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "IsAudioStreamProcessed expected 1 arguments"); }
        return solix_cvalue_null();
    }
    bool call_result = IsAudioStreamProcessed(unpack_audio_stream(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_PlayAudioStream(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "PlayAudioStream expected 1 arguments"); }
        return solix_cvalue_null();
    }
    PlayAudioStream(unpack_audio_stream(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_PauseAudioStream(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "PauseAudioStream expected 1 arguments"); }
        return solix_cvalue_null();
    }
    PauseAudioStream(unpack_audio_stream(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_ResumeAudioStream(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "ResumeAudioStream expected 1 arguments"); }
        return solix_cvalue_null();
    }
    ResumeAudioStream(unpack_audio_stream(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_IsAudioStreamPlaying(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "IsAudioStreamPlaying expected 1 arguments"); }
        return solix_cvalue_null();
    }
    bool call_result = IsAudioStreamPlaying(unpack_audio_stream(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_StopAudioStream(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "StopAudioStream expected 1 arguments"); }
        return solix_cvalue_null();
    }
    StopAudioStream(unpack_audio_stream(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_SetAudioStreamVolume(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetAudioStreamVolume expected 2 arguments"); }
        return solix_cvalue_null();
    }
    SetAudioStreamVolume(unpack_audio_stream(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_SetAudioStreamPitch(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetAudioStreamPitch expected 2 arguments"); }
        return solix_cvalue_null();
    }
    SetAudioStreamPitch(unpack_audio_stream(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_SetAudioStreamPan(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetAudioStreamPan expected 2 arguments"); }
        return solix_cvalue_null();
    }
    SetAudioStreamPan(unpack_audio_stream(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_SetAudioStreamBufferSizeDefault(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetAudioStreamBufferSizeDefault expected 1 arguments"); }
        return solix_cvalue_null();
    }
    SetAudioStreamBufferSizeDefault((int)solix_cvalue_as_i32(args[0]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_SetAudioStreamCallback(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "SetAudioStreamCallback expected 2 arguments"); }
        return solix_cvalue_null();
    }
    SetAudioStreamCallback(unpack_audio_stream(vm_context, solix_cvalue_as_ref(args[0])), (AudioCallback)(uintptr_t)args[1].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_AttachAudioStreamProcessor(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "AttachAudioStreamProcessor expected 2 arguments"); }
        return solix_cvalue_null();
    }
    AttachAudioStreamProcessor(unpack_audio_stream(vm_context, solix_cvalue_as_ref(args[0])), (AudioCallback)(uintptr_t)args[1].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_DetachAudioStreamProcessor(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DetachAudioStreamProcessor expected 2 arguments"); }
        return solix_cvalue_null();
    }
    DetachAudioStreamProcessor(unpack_audio_stream(vm_context, solix_cvalue_as_ref(args[0])), (AudioCallback)(uintptr_t)args[1].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_AttachAudioMixedProcessor(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "AttachAudioMixedProcessor expected 1 arguments"); }
        return solix_cvalue_null();
    }
    AttachAudioMixedProcessor((AudioCallback)(uintptr_t)args[0].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_DetachAudioMixedProcessor(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "DetachAudioMixedProcessor expected 1 arguments"); }
        return solix_cvalue_null();
    }
    DetachAudioMixedProcessor((AudioCallback)(uintptr_t)args[0].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlMatrixMode(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlMatrixMode expected 1 arguments"); }
        return solix_cvalue_null();
    }
    rlMatrixMode((int)solix_cvalue_as_i32(args[0]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlPushMatrix(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    rlPushMatrix();
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlPopMatrix(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    rlPopMatrix();
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlLoadIdentity(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    rlLoadIdentity();
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlTranslatef(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlTranslatef expected 3 arguments"); }
        return solix_cvalue_null();
    }
    rlTranslatef((float)solix_cvalue_as_f64(args[0]), (float)solix_cvalue_as_f64(args[1]), (float)solix_cvalue_as_f64(args[2]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlRotatef(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlRotatef expected 4 arguments"); }
        return solix_cvalue_null();
    }
    rlRotatef((float)solix_cvalue_as_f64(args[0]), (float)solix_cvalue_as_f64(args[1]), (float)solix_cvalue_as_f64(args[2]), (float)solix_cvalue_as_f64(args[3]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlScalef(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlScalef expected 3 arguments"); }
        return solix_cvalue_null();
    }
    rlScalef((float)solix_cvalue_as_f64(args[0]), (float)solix_cvalue_as_f64(args[1]), (float)solix_cvalue_as_f64(args[2]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlMultMatrixf(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlMultMatrixf expected 1 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t arr_addr_0 = solix_cvalue_as_ref(args[0]);
    uint32_t prim_cnt_0 = (ctx != NULL && arr_addr_0 > 0) ? solix_vm_array_len(ctx, arr_addr_0) : 0u;
    float* prim_vec_0 = (prim_cnt_0 > 0u) ? (float*)calloc(prim_cnt_0, sizeof(float)) : NULL;
    if (prim_vec_0 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_0; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_0, elem_idx);
            prim_vec_0[elem_idx] = solix_rl_bits_to_float_array(raw_val);
        }
    }
    rlMultMatrixf(prim_vec_0);
    if (prim_vec_0 != NULL) { free(prim_vec_0); }
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlFrustum(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 6u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlFrustum expected 6 arguments"); }
        return solix_cvalue_null();
    }
    rlFrustum(solix_cvalue_as_f64(args[0]), solix_cvalue_as_f64(args[1]), solix_cvalue_as_f64(args[2]), solix_cvalue_as_f64(args[3]), solix_cvalue_as_f64(args[4]), solix_cvalue_as_f64(args[5]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlOrtho(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 6u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlOrtho expected 6 arguments"); }
        return solix_cvalue_null();
    }
    rlOrtho(solix_cvalue_as_f64(args[0]), solix_cvalue_as_f64(args[1]), solix_cvalue_as_f64(args[2]), solix_cvalue_as_f64(args[3]), solix_cvalue_as_f64(args[4]), solix_cvalue_as_f64(args[5]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlViewport(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlViewport expected 4 arguments"); }
        return solix_cvalue_null();
    }
    rlViewport((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]), (int)solix_cvalue_as_i32(args[2]), (int)solix_cvalue_as_i32(args[3]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlSetClipPlanes(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlSetClipPlanes expected 2 arguments"); }
        return solix_cvalue_null();
    }
    rlSetClipPlanes(solix_cvalue_as_f64(args[0]), solix_cvalue_as_f64(args[1]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlGetCullDistanceNear(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    double call_result = (double)rlGetCullDistanceNear();
    return solix_cvalue_f64(call_result);
}

static SolixCValue Raylib_rlGetCullDistanceFar(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    double call_result = (double)rlGetCullDistanceFar();
    return solix_cvalue_f64(call_result);
}

static SolixCValue Raylib_rlBegin(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlBegin expected 1 arguments"); }
        return solix_cvalue_null();
    }
    rlBegin((int)solix_cvalue_as_i32(args[0]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlEnd(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    rlEnd();
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlVertex2i(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlVertex2i expected 2 arguments"); }
        return solix_cvalue_null();
    }
    rlVertex2i((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlVertex2f(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlVertex2f expected 2 arguments"); }
        return solix_cvalue_null();
    }
    rlVertex2f((float)solix_cvalue_as_f64(args[0]), (float)solix_cvalue_as_f64(args[1]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlVertex3f(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlVertex3f expected 3 arguments"); }
        return solix_cvalue_null();
    }
    rlVertex3f((float)solix_cvalue_as_f64(args[0]), (float)solix_cvalue_as_f64(args[1]), (float)solix_cvalue_as_f64(args[2]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlTexCoord2f(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlTexCoord2f expected 2 arguments"); }
        return solix_cvalue_null();
    }
    rlTexCoord2f((float)solix_cvalue_as_f64(args[0]), (float)solix_cvalue_as_f64(args[1]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlNormal3f(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlNormal3f expected 3 arguments"); }
        return solix_cvalue_null();
    }
    rlNormal3f((float)solix_cvalue_as_f64(args[0]), (float)solix_cvalue_as_f64(args[1]), (float)solix_cvalue_as_f64(args[2]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlColor4ub(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlColor4ub expected 4 arguments"); }
        return solix_cvalue_null();
    }
    rlColor4ub((unsigned char)args[0].payload, (unsigned char)args[1].payload, (unsigned char)args[2].payload, (unsigned char)args[3].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlColor3f(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlColor3f expected 3 arguments"); }
        return solix_cvalue_null();
    }
    rlColor3f((float)solix_cvalue_as_f64(args[0]), (float)solix_cvalue_as_f64(args[1]), (float)solix_cvalue_as_f64(args[2]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlColor4f(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlColor4f expected 4 arguments"); }
        return solix_cvalue_null();
    }
    rlColor4f((float)solix_cvalue_as_f64(args[0]), (float)solix_cvalue_as_f64(args[1]), (float)solix_cvalue_as_f64(args[2]), (float)solix_cvalue_as_f64(args[3]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlEnableVertexArray(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlEnableVertexArray expected 1 arguments"); }
        return solix_cvalue_null();
    }
    bool call_result = rlEnableVertexArray((unsigned int)args[0].payload);
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_rlDisableVertexArray(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    rlDisableVertexArray();
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlEnableVertexBuffer(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlEnableVertexBuffer expected 1 arguments"); }
        return solix_cvalue_null();
    }
    rlEnableVertexBuffer((unsigned int)args[0].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlDisableVertexBuffer(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    rlDisableVertexBuffer();
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlEnableVertexBufferElement(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlEnableVertexBufferElement expected 1 arguments"); }
        return solix_cvalue_null();
    }
    rlEnableVertexBufferElement((unsigned int)args[0].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlDisableVertexBufferElement(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    rlDisableVertexBufferElement();
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlEnableVertexAttribute(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlEnableVertexAttribute expected 1 arguments"); }
        return solix_cvalue_null();
    }
    rlEnableVertexAttribute((unsigned int)args[0].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlDisableVertexAttribute(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlDisableVertexAttribute expected 1 arguments"); }
        return solix_cvalue_null();
    }
    rlDisableVertexAttribute((unsigned int)args[0].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlEnableStatePointer(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlEnableStatePointer expected 2 arguments"); }
        return solix_cvalue_null();
    }
    rlEnableStatePointer((int)solix_cvalue_as_i32(args[0]), (void *)(uintptr_t)args[1].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlDisableStatePointer(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlDisableStatePointer expected 1 arguments"); }
        return solix_cvalue_null();
    }
    rlDisableStatePointer((int)solix_cvalue_as_i32(args[0]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlActiveTextureSlot(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlActiveTextureSlot expected 1 arguments"); }
        return solix_cvalue_null();
    }
    rlActiveTextureSlot((int)solix_cvalue_as_i32(args[0]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlEnableTexture(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlEnableTexture expected 1 arguments"); }
        return solix_cvalue_null();
    }
    rlEnableTexture((unsigned int)args[0].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlDisableTexture(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    rlDisableTexture();
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlEnableTextureCubemap(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlEnableTextureCubemap expected 1 arguments"); }
        return solix_cvalue_null();
    }
    rlEnableTextureCubemap((unsigned int)args[0].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlDisableTextureCubemap(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    rlDisableTextureCubemap();
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlTextureParameters(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlTextureParameters expected 3 arguments"); }
        return solix_cvalue_null();
    }
    rlTextureParameters((unsigned int)args[0].payload, (int)solix_cvalue_as_i32(args[1]), (int)solix_cvalue_as_i32(args[2]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlCubemapParameters(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlCubemapParameters expected 3 arguments"); }
        return solix_cvalue_null();
    }
    rlCubemapParameters((unsigned int)args[0].payload, (int)solix_cvalue_as_i32(args[1]), (int)solix_cvalue_as_i32(args[2]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlEnableShader(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlEnableShader expected 1 arguments"); }
        return solix_cvalue_null();
    }
    rlEnableShader((unsigned int)args[0].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlDisableShader(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    rlDisableShader();
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlEnableFramebuffer(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlEnableFramebuffer expected 1 arguments"); }
        return solix_cvalue_null();
    }
    rlEnableFramebuffer((unsigned int)args[0].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlDisableFramebuffer(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    rlDisableFramebuffer();
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlGetActiveFramebuffer(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    int32_t call_result = (int32_t)rlGetActiveFramebuffer();
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_rlActiveDrawBuffers(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlActiveDrawBuffers expected 1 arguments"); }
        return solix_cvalue_null();
    }
    rlActiveDrawBuffers((int)solix_cvalue_as_i32(args[0]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlBlitFramebuffer(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 9u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlBlitFramebuffer expected 9 arguments"); }
        return solix_cvalue_null();
    }
    rlBlitFramebuffer((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]), (int)solix_cvalue_as_i32(args[2]), (int)solix_cvalue_as_i32(args[3]), (int)solix_cvalue_as_i32(args[4]), (int)solix_cvalue_as_i32(args[5]), (int)solix_cvalue_as_i32(args[6]), (int)solix_cvalue_as_i32(args[7]), (int)solix_cvalue_as_i32(args[8]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlBindFramebuffer(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlBindFramebuffer expected 2 arguments"); }
        return solix_cvalue_null();
    }
    rlBindFramebuffer((unsigned int)args[0].payload, (unsigned int)args[1].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlEnableColorBlend(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    rlEnableColorBlend();
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlDisableColorBlend(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    rlDisableColorBlend();
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlEnableDepthTest(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    rlEnableDepthTest();
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlDisableDepthTest(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    rlDisableDepthTest();
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlEnableDepthMask(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    rlEnableDepthMask();
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlDisableDepthMask(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    rlDisableDepthMask();
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlEnableBackfaceCulling(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    rlEnableBackfaceCulling();
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlDisableBackfaceCulling(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    rlDisableBackfaceCulling();
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlColorMask(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlColorMask expected 4 arguments"); }
        return solix_cvalue_null();
    }
    rlColorMask(solix_cvalue_as_bool(args[0]), solix_cvalue_as_bool(args[1]), solix_cvalue_as_bool(args[2]), solix_cvalue_as_bool(args[3]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlSetCullFace(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlSetCullFace expected 1 arguments"); }
        return solix_cvalue_null();
    }
    rlSetCullFace((int)solix_cvalue_as_i32(args[0]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlEnableScissorTest(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    rlEnableScissorTest();
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlDisableScissorTest(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    rlDisableScissorTest();
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlScissor(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlScissor expected 4 arguments"); }
        return solix_cvalue_null();
    }
    rlScissor((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]), (int)solix_cvalue_as_i32(args[2]), (int)solix_cvalue_as_i32(args[3]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlEnablePointMode(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    rlEnablePointMode();
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlDisablePointMode(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    rlDisablePointMode();
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlSetPointSize(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlSetPointSize expected 1 arguments"); }
        return solix_cvalue_null();
    }
    rlSetPointSize((float)solix_cvalue_as_f64(args[0]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlGetPointSize(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    double call_result = (double)rlGetPointSize();
    return solix_cvalue_f64(call_result);
}

static SolixCValue Raylib_rlEnableWireMode(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    rlEnableWireMode();
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlDisableWireMode(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    rlDisableWireMode();
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlSetLineWidth(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlSetLineWidth expected 1 arguments"); }
        return solix_cvalue_null();
    }
    rlSetLineWidth((float)solix_cvalue_as_f64(args[0]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlGetLineWidth(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    double call_result = (double)rlGetLineWidth();
    return solix_cvalue_f64(call_result);
}

static SolixCValue Raylib_rlEnableSmoothLines(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    rlEnableSmoothLines();
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlDisableSmoothLines(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    rlDisableSmoothLines();
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlEnableStereoRender(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    rlEnableStereoRender();
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlDisableStereoRender(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    rlDisableStereoRender();
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlIsStereoRenderEnabled(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    bool call_result = rlIsStereoRenderEnabled();
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_rlClearColor(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlClearColor expected 4 arguments"); }
        return solix_cvalue_null();
    }
    rlClearColor((unsigned char)args[0].payload, (unsigned char)args[1].payload, (unsigned char)args[2].payload, (unsigned char)args[3].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlClearScreenBuffers(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    rlClearScreenBuffers();
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlCheckErrors(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    rlCheckErrors();
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlSetBlendMode(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlSetBlendMode expected 1 arguments"); }
        return solix_cvalue_null();
    }
    rlSetBlendMode((int)solix_cvalue_as_i32(args[0]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlSetBlendFactors(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlSetBlendFactors expected 3 arguments"); }
        return solix_cvalue_null();
    }
    rlSetBlendFactors((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]), (int)solix_cvalue_as_i32(args[2]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlSetBlendFactorsSeparate(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 6u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlSetBlendFactorsSeparate expected 6 arguments"); }
        return solix_cvalue_null();
    }
    rlSetBlendFactorsSeparate((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]), (int)solix_cvalue_as_i32(args[2]), (int)solix_cvalue_as_i32(args[3]), (int)solix_cvalue_as_i32(args[4]), (int)solix_cvalue_as_i32(args[5]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlglInit(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlglInit expected 2 arguments"); }
        return solix_cvalue_null();
    }
    rlglInit((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlglClose(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    rlglClose();
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlLoadExtensions(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlLoadExtensions expected 1 arguments"); }
        return solix_cvalue_null();
    }
    rlLoadExtensions((void *)(uintptr_t)args[0].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlGetProcAddress(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlGetProcAddress expected 1 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    uintptr_t call_result = (uintptr_t)rlGetProcAddress(str_ptr_0);
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    return solix_cvalue_i64((int64_t)call_result);
}

static SolixCValue Raylib_rlGetVersion(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    int32_t call_result = (int32_t)rlGetVersion();
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_rlSetFramebufferWidth(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlSetFramebufferWidth expected 1 arguments"); }
        return solix_cvalue_null();
    }
    rlSetFramebufferWidth((int)solix_cvalue_as_i32(args[0]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlGetFramebufferWidth(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    int32_t call_result = (int32_t)rlGetFramebufferWidth();
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_rlSetFramebufferHeight(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlSetFramebufferHeight expected 1 arguments"); }
        return solix_cvalue_null();
    }
    rlSetFramebufferHeight((int)solix_cvalue_as_i32(args[0]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlGetFramebufferHeight(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    int32_t call_result = (int32_t)rlGetFramebufferHeight();
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_rlGetTextureIdDefault(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    int32_t call_result = (int32_t)rlGetTextureIdDefault();
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_rlGetShaderIdDefault(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    int32_t call_result = (int32_t)rlGetShaderIdDefault();
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_rlGetShaderLocsDefault(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    uintptr_t call_result = (uintptr_t)rlGetShaderLocsDefault();
    return solix_cvalue_i64((int64_t)call_result);
}

static SolixCValue Raylib_rlLoadRenderBatch(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlLoadRenderBatch expected 2 arguments"); }
        return solix_cvalue_null();
    }
    rlRenderBatch call_result = rlLoadRenderBatch((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]));
    return solix_cvalue_ref(pack_rl_render_batch(vm_context, call_result));
}

static SolixCValue Raylib_rlUnloadRenderBatch(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlUnloadRenderBatch expected 1 arguments"); }
        return solix_cvalue_null();
    }
    rlUnloadRenderBatch(unpack_rl_render_batch(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlDrawRenderBatch(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlDrawRenderBatch expected 1 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t rl_render_batch_addr_0 = solix_cvalue_as_ref(args[0]);
    rlRenderBatch rl_render_batch_mut_0 = unpack_rl_render_batch(vm_context, rl_render_batch_addr_0);
    rlDrawRenderBatch(&rl_render_batch_mut_0);
    writeback_rl_render_batch(vm_context, rl_render_batch_addr_0, &rl_render_batch_mut_0);
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlSetRenderBatchActive(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlSetRenderBatchActive expected 1 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t addr = solix_cvalue_as_ref(args[0]);
    if (addr == 0) {
        rlSetRenderBatchActive(NULL);
        if (g_rl_render_batch_ptr != NULL) { free(g_rl_render_batch_ptr); g_rl_render_batch_ptr = NULL; }
    } else {
        rlRenderBatch* boxed_ptr = (rlRenderBatch*)malloc(sizeof(rlRenderBatch));
        if (boxed_ptr != NULL) {
            *boxed_ptr = unpack_rl_render_batch(vm_context, addr);
            rlSetRenderBatchActive(boxed_ptr);
            if (g_rl_render_batch_ptr != NULL && g_rl_render_batch_ptr != boxed_ptr) { free(g_rl_render_batch_ptr); }
            g_rl_render_batch_ptr = boxed_ptr;
        }
    }
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlDrawRenderBatchActive(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    rlDrawRenderBatchActive();
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlCheckRenderBatchLimit(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlCheckRenderBatchLimit expected 1 arguments"); }
        return solix_cvalue_null();
    }
    bool call_result = rlCheckRenderBatchLimit((int)solix_cvalue_as_i32(args[0]));
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_rlSetTexture(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlSetTexture expected 1 arguments"); }
        return solix_cvalue_null();
    }
    rlSetTexture((unsigned int)args[0].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlLoadVertexArray(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    int32_t call_result = (int32_t)rlLoadVertexArray();
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_rlLoadVertexBuffer(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlLoadVertexBuffer expected 3 arguments"); }
        return solix_cvalue_null();
    }
    int32_t call_result = (int32_t)rlLoadVertexBuffer((const void *)(uintptr_t)args[0].payload, (int)solix_cvalue_as_i32(args[1]), solix_cvalue_as_bool(args[2]));
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_rlLoadVertexBufferElement(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlLoadVertexBufferElement expected 3 arguments"); }
        return solix_cvalue_null();
    }
    int32_t call_result = (int32_t)rlLoadVertexBufferElement((const void *)(uintptr_t)args[0].payload, (int)solix_cvalue_as_i32(args[1]), solix_cvalue_as_bool(args[2]));
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_rlUpdateVertexBuffer(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlUpdateVertexBuffer expected 4 arguments"); }
        return solix_cvalue_null();
    }
    rlUpdateVertexBuffer((unsigned int)args[0].payload, (const void *)(uintptr_t)args[1].payload, (int)solix_cvalue_as_i32(args[2]), (int)solix_cvalue_as_i32(args[3]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlUpdateVertexBufferElements(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlUpdateVertexBufferElements expected 4 arguments"); }
        return solix_cvalue_null();
    }
    rlUpdateVertexBufferElements((unsigned int)args[0].payload, (const void *)(uintptr_t)args[1].payload, (int)solix_cvalue_as_i32(args[2]), (int)solix_cvalue_as_i32(args[3]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlUnloadVertexArray(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlUnloadVertexArray expected 1 arguments"); }
        return solix_cvalue_null();
    }
    rlUnloadVertexArray((unsigned int)args[0].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlUnloadVertexBuffer(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlUnloadVertexBuffer expected 1 arguments"); }
        return solix_cvalue_null();
    }
    rlUnloadVertexBuffer((unsigned int)args[0].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlSetVertexAttribute(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 6u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlSetVertexAttribute expected 6 arguments"); }
        return solix_cvalue_null();
    }
    rlSetVertexAttribute((unsigned int)args[0].payload, (int)solix_cvalue_as_i32(args[1]), (int)solix_cvalue_as_i32(args[2]), solix_cvalue_as_bool(args[3]), (int)solix_cvalue_as_i32(args[4]), (int)solix_cvalue_as_i32(args[5]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlSetVertexAttributeDivisor(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlSetVertexAttributeDivisor expected 2 arguments"); }
        return solix_cvalue_null();
    }
    rlSetVertexAttributeDivisor((unsigned int)args[0].payload, (int)solix_cvalue_as_i32(args[1]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlSetVertexAttributeDefault(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlSetVertexAttributeDefault expected 4 arguments"); }
        return solix_cvalue_null();
    }
    rlSetVertexAttributeDefault((int)solix_cvalue_as_i32(args[0]), (const void *)(uintptr_t)args[1].payload, (int)solix_cvalue_as_i32(args[2]), (int)solix_cvalue_as_i32(args[3]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlDrawVertexArray(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlDrawVertexArray expected 2 arguments"); }
        return solix_cvalue_null();
    }
    rlDrawVertexArray((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlDrawVertexArrayElements(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlDrawVertexArrayElements expected 3 arguments"); }
        return solix_cvalue_null();
    }
    rlDrawVertexArrayElements((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]), (const void *)(uintptr_t)args[2].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlDrawVertexArrayInstanced(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlDrawVertexArrayInstanced expected 3 arguments"); }
        return solix_cvalue_null();
    }
    rlDrawVertexArrayInstanced((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]), (int)solix_cvalue_as_i32(args[2]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlDrawVertexArrayElementsInstanced(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlDrawVertexArrayElementsInstanced expected 4 arguments"); }
        return solix_cvalue_null();
    }
    rlDrawVertexArrayElementsInstanced((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]), (const void *)(uintptr_t)args[2].payload, (int)solix_cvalue_as_i32(args[3]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlLoadTexture(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlLoadTexture expected 5 arguments"); }
        return solix_cvalue_null();
    }
    int32_t call_result = (int32_t)rlLoadTexture((const void *)(uintptr_t)args[0].payload, (int)solix_cvalue_as_i32(args[1]), (int)solix_cvalue_as_i32(args[2]), (int)solix_cvalue_as_i32(args[3]), (int)solix_cvalue_as_i32(args[4]));
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_rlLoadTextureDepth(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlLoadTextureDepth expected 3 arguments"); }
        return solix_cvalue_null();
    }
    int32_t call_result = (int32_t)rlLoadTextureDepth((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]), solix_cvalue_as_bool(args[2]));
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_rlLoadTextureCubemap(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlLoadTextureCubemap expected 4 arguments"); }
        return solix_cvalue_null();
    }
    int32_t call_result = (int32_t)rlLoadTextureCubemap((const void *)(uintptr_t)args[0].payload, (int)solix_cvalue_as_i32(args[1]), (int)solix_cvalue_as_i32(args[2]), (int)solix_cvalue_as_i32(args[3]));
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_rlUpdateTexture(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 7u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlUpdateTexture expected 7 arguments"); }
        return solix_cvalue_null();
    }
    rlUpdateTexture((unsigned int)args[0].payload, (int)solix_cvalue_as_i32(args[1]), (int)solix_cvalue_as_i32(args[2]), (int)solix_cvalue_as_i32(args[3]), (int)solix_cvalue_as_i32(args[4]), (int)solix_cvalue_as_i32(args[5]), (const void *)(uintptr_t)args[6].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlGetGlTextureFormats(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlGetGlTextureFormats expected 4 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t arr_addr_1 = solix_cvalue_as_ref(args[1]);
    uint32_t prim_cnt_1 = (ctx != NULL && arr_addr_1 > 0) ? solix_vm_array_len(ctx, arr_addr_1) : 0u;
    unsigned int* prim_vec_1 = (prim_cnt_1 > 0u) ? (unsigned int*)calloc(prim_cnt_1, sizeof(unsigned int)) : NULL;
    if (prim_vec_1 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_1; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_1, elem_idx);
            prim_vec_1[elem_idx] = (unsigned int)raw_val;
        }
    }
    uint32_t arr_addr_2 = solix_cvalue_as_ref(args[2]);
    uint32_t prim_cnt_2 = (ctx != NULL && arr_addr_2 > 0) ? solix_vm_array_len(ctx, arr_addr_2) : 0u;
    unsigned int* prim_vec_2 = (prim_cnt_2 > 0u) ? (unsigned int*)calloc(prim_cnt_2, sizeof(unsigned int)) : NULL;
    if (prim_vec_2 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_2; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_2, elem_idx);
            prim_vec_2[elem_idx] = (unsigned int)raw_val;
        }
    }
    uint32_t arr_addr_3 = solix_cvalue_as_ref(args[3]);
    uint32_t prim_cnt_3 = (ctx != NULL && arr_addr_3 > 0) ? solix_vm_array_len(ctx, arr_addr_3) : 0u;
    unsigned int* prim_vec_3 = (prim_cnt_3 > 0u) ? (unsigned int*)calloc(prim_cnt_3, sizeof(unsigned int)) : NULL;
    if (prim_vec_3 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_3; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_3, elem_idx);
            prim_vec_3[elem_idx] = (unsigned int)raw_val;
        }
    }
    rlGetGlTextureFormats((int)solix_cvalue_as_i32(args[0]), prim_vec_1, prim_vec_2, prim_vec_3);
    if (prim_vec_1 != NULL && ctx != NULL && arr_addr_1 > 0) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_1; elem_idx++) {
            solix_vm_array_set_u64(ctx, arr_addr_1, elem_idx, (uint64_t)prim_vec_1[elem_idx]);
        }
    }
    if (prim_vec_2 != NULL && ctx != NULL && arr_addr_2 > 0) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_2; elem_idx++) {
            solix_vm_array_set_u64(ctx, arr_addr_2, elem_idx, (uint64_t)prim_vec_2[elem_idx]);
        }
    }
    if (prim_vec_3 != NULL && ctx != NULL && arr_addr_3 > 0) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_3; elem_idx++) {
            solix_vm_array_set_u64(ctx, arr_addr_3, elem_idx, (uint64_t)prim_vec_3[elem_idx]);
        }
    }
    if (prim_vec_1 != NULL) { free(prim_vec_1); }
    if (prim_vec_2 != NULL) { free(prim_vec_2); }
    if (prim_vec_3 != NULL) { free(prim_vec_3); }
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlGetPixelFormatName(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlGetPixelFormatName expected 1 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    const char* call_result = rlGetPixelFormatName((unsigned int)args[0].payload);
    uint32_t addr = (call_result != NULL && ctx != NULL) ? solix_vm_alloc_string(ctx, call_result) : 0u;
    if (addr == 0u) { return solix_cvalue_null(); }
    return solix_cvalue_ref(addr);
}

static SolixCValue Raylib_rlUnloadTexture(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlUnloadTexture expected 1 arguments"); }
        return solix_cvalue_null();
    }
    rlUnloadTexture((unsigned int)args[0].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlGenTextureMipmaps(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlGenTextureMipmaps expected 5 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t arr_addr_4 = solix_cvalue_as_ref(args[4]);
    uint32_t prim_cnt_4 = (ctx != NULL && arr_addr_4 > 0) ? solix_vm_array_len(ctx, arr_addr_4) : 0u;
    int* prim_vec_4 = (prim_cnt_4 > 0u) ? (int*)calloc(prim_cnt_4, sizeof(int)) : NULL;
    if (prim_vec_4 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_4; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_4, elem_idx);
            prim_vec_4[elem_idx] = (int)raw_val;
        }
    }
    rlGenTextureMipmaps((unsigned int)args[0].payload, (int)solix_cvalue_as_i32(args[1]), (int)solix_cvalue_as_i32(args[2]), (int)solix_cvalue_as_i32(args[3]), prim_vec_4);
    if (prim_vec_4 != NULL && ctx != NULL && arr_addr_4 > 0) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_4; elem_idx++) {
            solix_vm_array_set_u64(ctx, arr_addr_4, elem_idx, (uint64_t)prim_vec_4[elem_idx]);
        }
    }
    if (prim_vec_4 != NULL) { free(prim_vec_4); }
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlReadTexturePixels(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlReadTexturePixels expected 4 arguments"); }
        return solix_cvalue_null();
    }
    uintptr_t call_result = (uintptr_t)rlReadTexturePixels((unsigned int)args[0].payload, (int)solix_cvalue_as_i32(args[1]), (int)solix_cvalue_as_i32(args[2]), (int)solix_cvalue_as_i32(args[3]));
    return solix_cvalue_i64((int64_t)call_result);
}

static SolixCValue Raylib_rlReadScreenPixels(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlReadScreenPixels expected 2 arguments"); }
        return solix_cvalue_null();
    }
    uintptr_t call_result = (uintptr_t)rlReadScreenPixels((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]));
    return solix_cvalue_i64((int64_t)call_result);
}

static SolixCValue Raylib_rlLoadFramebuffer(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    int32_t call_result = (int32_t)rlLoadFramebuffer();
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_rlFramebufferAttach(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlFramebufferAttach expected 5 arguments"); }
        return solix_cvalue_null();
    }
    rlFramebufferAttach((unsigned int)args[0].payload, (unsigned int)args[1].payload, (int)solix_cvalue_as_i32(args[2]), (int)solix_cvalue_as_i32(args[3]), (int)solix_cvalue_as_i32(args[4]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlFramebufferComplete(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlFramebufferComplete expected 1 arguments"); }
        return solix_cvalue_null();
    }
    bool call_result = rlFramebufferComplete((unsigned int)args[0].payload);
    return solix_cvalue_bool(call_result);
}

static SolixCValue Raylib_rlUnloadFramebuffer(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlUnloadFramebuffer expected 1 arguments"); }
        return solix_cvalue_null();
    }
    rlUnloadFramebuffer((unsigned int)args[0].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlCopyFramebuffer(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 6u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlCopyFramebuffer expected 6 arguments"); }
        return solix_cvalue_null();
    }
    rlCopyFramebuffer((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]), (int)solix_cvalue_as_i32(args[2]), (int)solix_cvalue_as_i32(args[3]), (int)solix_cvalue_as_i32(args[4]), (void *)(uintptr_t)args[5].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlResizeFramebuffer(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlResizeFramebuffer expected 2 arguments"); }
        return solix_cvalue_null();
    }
    rlResizeFramebuffer((int)solix_cvalue_as_i32(args[0]), (int)solix_cvalue_as_i32(args[1]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlLoadShader(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlLoadShader expected 2 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    int32_t call_result = (int32_t)rlLoadShader(str_ptr_0, (int)solix_cvalue_as_i32(args[1]));
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_rlLoadShaderProgram(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlLoadShaderProgram expected 2 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_0 = solix_cvalue_as_ref(args[0]);
    char* str_ptr_0 = (ctx != NULL && str_addr_0 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_0, NULL) : NULL;
    uint32_t str_addr_1 = solix_cvalue_as_ref(args[1]);
    char* str_ptr_1 = (ctx != NULL && str_addr_1 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_1, NULL) : NULL;
    int32_t call_result = (int32_t)rlLoadShaderProgram(str_ptr_0, str_ptr_1);
    if (str_ptr_0 != NULL) { free(str_ptr_0); }
    if (str_ptr_1 != NULL) { free(str_ptr_1); }
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_rlLoadShaderProgramEx(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlLoadShaderProgramEx expected 2 arguments"); }
        return solix_cvalue_null();
    }
    int32_t call_result = (int32_t)rlLoadShaderProgramEx((unsigned int)args[0].payload, (unsigned int)args[1].payload);
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_rlLoadShaderProgramCompute(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlLoadShaderProgramCompute expected 1 arguments"); }
        return solix_cvalue_null();
    }
    int32_t call_result = (int32_t)rlLoadShaderProgramCompute((unsigned int)args[0].payload);
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_rlUnloadShader(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlUnloadShader expected 1 arguments"); }
        return solix_cvalue_null();
    }
    rlUnloadShader((unsigned int)args[0].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlUnloadShaderProgram(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlUnloadShaderProgram expected 1 arguments"); }
        return solix_cvalue_null();
    }
    rlUnloadShaderProgram((unsigned int)args[0].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlGetLocationUniform(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlGetLocationUniform expected 2 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_1 = solix_cvalue_as_ref(args[1]);
    char* str_ptr_1 = (ctx != NULL && str_addr_1 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_1, NULL) : NULL;
    int32_t call_result = (int32_t)rlGetLocationUniform((unsigned int)args[0].payload, str_ptr_1);
    if (str_ptr_1 != NULL) { free(str_ptr_1); }
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_rlGetLocationAttrib(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlGetLocationAttrib expected 2 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t str_addr_1 = solix_cvalue_as_ref(args[1]);
    char* str_ptr_1 = (ctx != NULL && str_addr_1 > 0) ? solix_vm_read_string_alloc(ctx, str_addr_1, NULL) : NULL;
    int32_t call_result = (int32_t)rlGetLocationAttrib((unsigned int)args[0].payload, str_ptr_1);
    if (str_ptr_1 != NULL) { free(str_ptr_1); }
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_rlSetUniform(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlSetUniform expected 4 arguments"); }
        return solix_cvalue_null();
    }
    rlSetUniform((int)solix_cvalue_as_i32(args[0]), (const void *)(uintptr_t)args[1].payload, (int)solix_cvalue_as_i32(args[2]), (int)solix_cvalue_as_i32(args[3]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlSetUniformMatrix(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlSetUniformMatrix expected 2 arguments"); }
        return solix_cvalue_null();
    }
    rlSetUniformMatrix((int)solix_cvalue_as_i32(args[0]), unpack_matrix(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlSetUniformMatrices(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlSetUniformMatrices expected 3 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t arr_addr_1 = solix_cvalue_as_ref(args[1]);
    uint32_t struct_cnt_1 = (ctx != NULL && arr_addr_1 > 0) ? solix_vm_array_len(ctx, arr_addr_1) : 0u;
    Matrix* struct_vec_1 = (struct_cnt_1 > 0u) ? (Matrix*)calloc(struct_cnt_1, sizeof(Matrix)) : NULL;
    if (struct_vec_1 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < struct_cnt_1; elem_idx++) {
            uint32_t child_addr = (uint32_t)solix_vm_array_get_u64(ctx, arr_addr_1, elem_idx);
            struct_vec_1[elem_idx] = unpack_matrix(vm_context, child_addr);
        }
    }
    rlSetUniformMatrices((int)solix_cvalue_as_i32(args[0]), struct_vec_1, (int)solix_cvalue_as_i32(args[2]));
    if (struct_vec_1 != NULL) { free(struct_vec_1); }
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlSetUniformSampler(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlSetUniformSampler expected 2 arguments"); }
        return solix_cvalue_null();
    }
    rlSetUniformSampler((int)solix_cvalue_as_i32(args[0]), (unsigned int)args[1].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlSetShader(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlSetShader expected 2 arguments"); }
        return solix_cvalue_null();
    }
    unsigned int shader_id = (unsigned int)args[0].payload;
    uint32_t locs_addr = solix_cvalue_as_ref(args[1]);
    int* locs_ptr = NULL;
    if (locs_addr > 0) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) {
            uint32_t total_count = solix_vm_array_len(ctx, locs_addr);
            if (total_count > 0) {
                locs_ptr = (int*)malloc((size_t)total_count * sizeof(int));
                if (locs_ptr != NULL) {
                    for (uint32_t elem_idx = 0; elem_idx < total_count; elem_idx++) {
                        locs_ptr[elem_idx] = (int)solix_vm_array_get_u64(ctx, locs_addr, elem_idx);
                    }
                }
            }
        }
    }
    if (g_rl_shader_locs != NULL) { free(g_rl_shader_locs); }
    g_rl_shader_locs = locs_ptr;
    rlSetShader(shader_id, g_rl_shader_locs);
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlComputeShaderDispatch(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlComputeShaderDispatch expected 3 arguments"); }
        return solix_cvalue_null();
    }
    rlComputeShaderDispatch((unsigned int)args[0].payload, (unsigned int)args[1].payload, (unsigned int)args[2].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlLoadShaderBuffer(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlLoadShaderBuffer expected 3 arguments"); }
        return solix_cvalue_null();
    }
    int32_t call_result = (int32_t)rlLoadShaderBuffer((unsigned int)args[0].payload, (const void *)(uintptr_t)args[1].payload, (int)solix_cvalue_as_i32(args[2]));
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_rlUnloadShaderBuffer(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlUnloadShaderBuffer expected 1 arguments"); }
        return solix_cvalue_null();
    }
    rlUnloadShaderBuffer((unsigned int)args[0].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlUpdateShaderBuffer(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlUpdateShaderBuffer expected 4 arguments"); }
        return solix_cvalue_null();
    }
    rlUpdateShaderBuffer((unsigned int)args[0].payload, (const void *)(uintptr_t)args[1].payload, (unsigned int)args[2].payload, (unsigned int)args[3].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlBindShaderBuffer(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlBindShaderBuffer expected 2 arguments"); }
        return solix_cvalue_null();
    }
    rlBindShaderBuffer((unsigned int)args[0].payload, (unsigned int)args[1].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlReadShaderBuffer(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlReadShaderBuffer expected 4 arguments"); }
        return solix_cvalue_null();
    }
    rlReadShaderBuffer((unsigned int)args[0].payload, (void *)(uintptr_t)args[1].payload, (unsigned int)args[2].payload, (unsigned int)args[3].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlCopyShaderBuffer(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlCopyShaderBuffer expected 5 arguments"); }
        return solix_cvalue_null();
    }
    rlCopyShaderBuffer((unsigned int)args[0].payload, (unsigned int)args[1].payload, (unsigned int)args[2].payload, (unsigned int)args[3].payload, (unsigned int)args[4].payload);
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlGetShaderBufferSize(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlGetShaderBufferSize expected 1 arguments"); }
        return solix_cvalue_null();
    }
    int32_t call_result = (int32_t)rlGetShaderBufferSize((unsigned int)args[0].payload);
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_rlBindImageTexture(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlBindImageTexture expected 4 arguments"); }
        return solix_cvalue_null();
    }
    rlBindImageTexture((unsigned int)args[0].payload, (unsigned int)args[1].payload, (int)solix_cvalue_as_i32(args[2]), solix_cvalue_as_bool(args[3]));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlGetMatrixModelview(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    Matrix call_result = rlGetMatrixModelview();
    return solix_cvalue_ref(pack_matrix(vm_context, call_result));
}

static SolixCValue Raylib_rlGetMatrixProjection(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    Matrix call_result = rlGetMatrixProjection();
    return solix_cvalue_ref(pack_matrix(vm_context, call_result));
}

static SolixCValue Raylib_rlGetMatrixTransform(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    Matrix call_result = rlGetMatrixTransform();
    return solix_cvalue_ref(pack_matrix(vm_context, call_result));
}

static SolixCValue Raylib_rlGetMatrixProjectionStereo(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlGetMatrixProjectionStereo expected 1 arguments"); }
        return solix_cvalue_null();
    }
    Matrix call_result = rlGetMatrixProjectionStereo((int)solix_cvalue_as_i32(args[0]));
    return solix_cvalue_ref(pack_matrix(vm_context, call_result));
}

static SolixCValue Raylib_rlGetMatrixViewOffsetStereo(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlGetMatrixViewOffsetStereo expected 1 arguments"); }
        return solix_cvalue_null();
    }
    Matrix call_result = rlGetMatrixViewOffsetStereo((int)solix_cvalue_as_i32(args[0]));
    return solix_cvalue_ref(pack_matrix(vm_context, call_result));
}

static SolixCValue Raylib_rlSetMatrixProjection(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlSetMatrixProjection expected 1 arguments"); }
        return solix_cvalue_null();
    }
    rlSetMatrixProjection(unpack_matrix(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlSetMatrixModelview(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlSetMatrixModelview expected 1 arguments"); }
        return solix_cvalue_null();
    }
    rlSetMatrixModelview(unpack_matrix(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlSetMatrixProjectionStereo(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlSetMatrixProjectionStereo expected 2 arguments"); }
        return solix_cvalue_null();
    }
    rlSetMatrixProjectionStereo(unpack_matrix(vm_context, solix_cvalue_as_ref(args[0])), unpack_matrix(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlSetMatrixViewOffsetStereo(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "rlSetMatrixViewOffsetStereo expected 2 arguments"); }
        return solix_cvalue_null();
    }
    rlSetMatrixViewOffsetStereo(unpack_matrix(vm_context, solix_cvalue_as_ref(args[0])), unpack_matrix(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlLoadDrawCube(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    rlLoadDrawCube();
    return solix_cvalue_null();
}

static SolixCValue Raylib_rlLoadDrawQuad(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    rlLoadDrawQuad();
    return solix_cvalue_null();
}

static SolixCValue Raylib_Clamp(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Clamp expected 3 arguments"); }
        return solix_cvalue_null();
    }
    double call_result = (double)Clamp((float)solix_cvalue_as_f64(args[0]), (float)solix_cvalue_as_f64(args[1]), (float)solix_cvalue_as_f64(args[2]));
    return solix_cvalue_f64(call_result);
}

static SolixCValue Raylib_Lerp(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Lerp expected 3 arguments"); }
        return solix_cvalue_null();
    }
    double call_result = (double)Lerp((float)solix_cvalue_as_f64(args[0]), (float)solix_cvalue_as_f64(args[1]), (float)solix_cvalue_as_f64(args[2]));
    return solix_cvalue_f64(call_result);
}

static SolixCValue Raylib_Normalize(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Normalize expected 3 arguments"); }
        return solix_cvalue_null();
    }
    double call_result = (double)Normalize((float)solix_cvalue_as_f64(args[0]), (float)solix_cvalue_as_f64(args[1]), (float)solix_cvalue_as_f64(args[2]));
    return solix_cvalue_f64(call_result);
}

static SolixCValue Raylib_Remap(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Remap expected 5 arguments"); }
        return solix_cvalue_null();
    }
    double call_result = (double)Remap((float)solix_cvalue_as_f64(args[0]), (float)solix_cvalue_as_f64(args[1]), (float)solix_cvalue_as_f64(args[2]), (float)solix_cvalue_as_f64(args[3]), (float)solix_cvalue_as_f64(args[4]));
    return solix_cvalue_f64(call_result);
}

static SolixCValue Raylib_Wrap(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Wrap expected 3 arguments"); }
        return solix_cvalue_null();
    }
    double call_result = (double)Wrap((float)solix_cvalue_as_f64(args[0]), (float)solix_cvalue_as_f64(args[1]), (float)solix_cvalue_as_f64(args[2]));
    return solix_cvalue_f64(call_result);
}

static SolixCValue Raylib_FloatEquals(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "FloatEquals expected 2 arguments"); }
        return solix_cvalue_null();
    }
    int32_t call_result = (int32_t)FloatEquals((float)solix_cvalue_as_f64(args[0]), (float)solix_cvalue_as_f64(args[1]));
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_Vector2Zero(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    Vector2 call_result = Vector2Zero();
    return solix_cvalue_ref(pack_vector2(vm_context, call_result));
}

static SolixCValue Raylib_Vector2One(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    Vector2 call_result = Vector2One();
    return solix_cvalue_ref(pack_vector2(vm_context, call_result));
}

static SolixCValue Raylib_Vector2Add(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector2Add expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Vector2 call_result = Vector2Add(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_ref(pack_vector2(vm_context, call_result));
}

static SolixCValue Raylib_Vector2AddValue(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector2AddValue expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Vector2 call_result = Vector2AddValue(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]));
    return solix_cvalue_ref(pack_vector2(vm_context, call_result));
}

static SolixCValue Raylib_Vector2Subtract(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector2Subtract expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Vector2 call_result = Vector2Subtract(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_ref(pack_vector2(vm_context, call_result));
}

static SolixCValue Raylib_Vector2SubtractValue(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector2SubtractValue expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Vector2 call_result = Vector2SubtractValue(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]));
    return solix_cvalue_ref(pack_vector2(vm_context, call_result));
}

static SolixCValue Raylib_Vector2Length(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector2Length expected 1 arguments"); }
        return solix_cvalue_null();
    }
    double call_result = (double)Vector2Length(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_f64(call_result);
}

static SolixCValue Raylib_Vector2LengthSqr(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector2LengthSqr expected 1 arguments"); }
        return solix_cvalue_null();
    }
    double call_result = (double)Vector2LengthSqr(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_f64(call_result);
}

static SolixCValue Raylib_Vector2DotProduct(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector2DotProduct expected 2 arguments"); }
        return solix_cvalue_null();
    }
    double call_result = (double)Vector2DotProduct(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_f64(call_result);
}

static SolixCValue Raylib_Vector2CrossProduct(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector2CrossProduct expected 2 arguments"); }
        return solix_cvalue_null();
    }
    double call_result = (double)Vector2CrossProduct(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_f64(call_result);
}

static SolixCValue Raylib_Vector2Distance(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector2Distance expected 2 arguments"); }
        return solix_cvalue_null();
    }
    double call_result = (double)Vector2Distance(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_f64(call_result);
}

static SolixCValue Raylib_Vector2DistanceSqr(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector2DistanceSqr expected 2 arguments"); }
        return solix_cvalue_null();
    }
    double call_result = (double)Vector2DistanceSqr(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_f64(call_result);
}

static SolixCValue Raylib_Vector2Angle(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector2Angle expected 2 arguments"); }
        return solix_cvalue_null();
    }
    double call_result = (double)Vector2Angle(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_f64(call_result);
}

static SolixCValue Raylib_Vector2LineAngle(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector2LineAngle expected 2 arguments"); }
        return solix_cvalue_null();
    }
    double call_result = (double)Vector2LineAngle(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_f64(call_result);
}

static SolixCValue Raylib_Vector2Scale(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector2Scale expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Vector2 call_result = Vector2Scale(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]));
    return solix_cvalue_ref(pack_vector2(vm_context, call_result));
}

static SolixCValue Raylib_Vector2Multiply(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector2Multiply expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Vector2 call_result = Vector2Multiply(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_ref(pack_vector2(vm_context, call_result));
}

static SolixCValue Raylib_Vector2Negate(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector2Negate expected 1 arguments"); }
        return solix_cvalue_null();
    }
    Vector2 call_result = Vector2Negate(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_ref(pack_vector2(vm_context, call_result));
}

static SolixCValue Raylib_Vector2Divide(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector2Divide expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Vector2 call_result = Vector2Divide(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_ref(pack_vector2(vm_context, call_result));
}

static SolixCValue Raylib_Vector2Normalize(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector2Normalize expected 1 arguments"); }
        return solix_cvalue_null();
    }
    Vector2 call_result = Vector2Normalize(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_ref(pack_vector2(vm_context, call_result));
}

static SolixCValue Raylib_Vector2Transform(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector2Transform expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Vector2 call_result = Vector2Transform(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), unpack_matrix(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_ref(pack_vector2(vm_context, call_result));
}

static SolixCValue Raylib_Vector2Lerp(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector2Lerp expected 3 arguments"); }
        return solix_cvalue_null();
    }
    Vector2 call_result = Vector2Lerp(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])), (float)solix_cvalue_as_f64(args[2]));
    return solix_cvalue_ref(pack_vector2(vm_context, call_result));
}

static SolixCValue Raylib_Vector2Reflect(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector2Reflect expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Vector2 call_result = Vector2Reflect(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_ref(pack_vector2(vm_context, call_result));
}

static SolixCValue Raylib_Vector2Min(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector2Min expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Vector2 call_result = Vector2Min(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_ref(pack_vector2(vm_context, call_result));
}

static SolixCValue Raylib_Vector2Max(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector2Max expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Vector2 call_result = Vector2Max(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_ref(pack_vector2(vm_context, call_result));
}

static SolixCValue Raylib_Vector2Rotate(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector2Rotate expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Vector2 call_result = Vector2Rotate(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]));
    return solix_cvalue_ref(pack_vector2(vm_context, call_result));
}

static SolixCValue Raylib_Vector2MoveTowards(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector2MoveTowards expected 3 arguments"); }
        return solix_cvalue_null();
    }
    Vector2 call_result = Vector2MoveTowards(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])), (float)solix_cvalue_as_f64(args[2]));
    return solix_cvalue_ref(pack_vector2(vm_context, call_result));
}

static SolixCValue Raylib_Vector2Invert(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector2Invert expected 1 arguments"); }
        return solix_cvalue_null();
    }
    Vector2 call_result = Vector2Invert(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_ref(pack_vector2(vm_context, call_result));
}

static SolixCValue Raylib_Vector2Clamp(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector2Clamp expected 3 arguments"); }
        return solix_cvalue_null();
    }
    Vector2 call_result = Vector2Clamp(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[2])));
    return solix_cvalue_ref(pack_vector2(vm_context, call_result));
}

static SolixCValue Raylib_Vector2ClampValue(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector2ClampValue expected 3 arguments"); }
        return solix_cvalue_null();
    }
    Vector2 call_result = Vector2ClampValue(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]), (float)solix_cvalue_as_f64(args[2]));
    return solix_cvalue_ref(pack_vector2(vm_context, call_result));
}

static SolixCValue Raylib_Vector2Equals(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector2Equals expected 2 arguments"); }
        return solix_cvalue_null();
    }
    int32_t call_result = (int32_t)Vector2Equals(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_Vector2Refract(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector2Refract expected 3 arguments"); }
        return solix_cvalue_null();
    }
    Vector2 call_result = Vector2Refract(unpack_vector2(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector2(vm_context, solix_cvalue_as_ref(args[1])), (float)solix_cvalue_as_f64(args[2]));
    return solix_cvalue_ref(pack_vector2(vm_context, call_result));
}

static SolixCValue Raylib_Vector3Zero(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    Vector3 call_result = Vector3Zero();
    return solix_cvalue_ref(pack_vector3(vm_context, call_result));
}

static SolixCValue Raylib_Vector3One(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    Vector3 call_result = Vector3One();
    return solix_cvalue_ref(pack_vector3(vm_context, call_result));
}

static SolixCValue Raylib_Vector3Add(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector3Add expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Vector3 call_result = Vector3Add(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_ref(pack_vector3(vm_context, call_result));
}

static SolixCValue Raylib_Vector3AddValue(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector3AddValue expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Vector3 call_result = Vector3AddValue(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]));
    return solix_cvalue_ref(pack_vector3(vm_context, call_result));
}

static SolixCValue Raylib_Vector3Subtract(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector3Subtract expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Vector3 call_result = Vector3Subtract(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_ref(pack_vector3(vm_context, call_result));
}

static SolixCValue Raylib_Vector3SubtractValue(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector3SubtractValue expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Vector3 call_result = Vector3SubtractValue(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]));
    return solix_cvalue_ref(pack_vector3(vm_context, call_result));
}

static SolixCValue Raylib_Vector3Scale(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector3Scale expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Vector3 call_result = Vector3Scale(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]));
    return solix_cvalue_ref(pack_vector3(vm_context, call_result));
}

static SolixCValue Raylib_Vector3Multiply(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector3Multiply expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Vector3 call_result = Vector3Multiply(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_ref(pack_vector3(vm_context, call_result));
}

static SolixCValue Raylib_Vector3CrossProduct(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector3CrossProduct expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Vector3 call_result = Vector3CrossProduct(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_ref(pack_vector3(vm_context, call_result));
}

static SolixCValue Raylib_Vector3Perpendicular(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector3Perpendicular expected 1 arguments"); }
        return solix_cvalue_null();
    }
    Vector3 call_result = Vector3Perpendicular(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_ref(pack_vector3(vm_context, call_result));
}

static SolixCValue Raylib_Vector3Length(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector3Length expected 1 arguments"); }
        return solix_cvalue_null();
    }
    double call_result = (double)Vector3Length(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_f64(call_result);
}

static SolixCValue Raylib_Vector3LengthSqr(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector3LengthSqr expected 1 arguments"); }
        return solix_cvalue_null();
    }
    double call_result = (double)Vector3LengthSqr(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_f64(call_result);
}

static SolixCValue Raylib_Vector3DotProduct(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector3DotProduct expected 2 arguments"); }
        return solix_cvalue_null();
    }
    double call_result = (double)Vector3DotProduct(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_f64(call_result);
}

static SolixCValue Raylib_Vector3Distance(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector3Distance expected 2 arguments"); }
        return solix_cvalue_null();
    }
    double call_result = (double)Vector3Distance(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_f64(call_result);
}

static SolixCValue Raylib_Vector3DistanceSqr(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector3DistanceSqr expected 2 arguments"); }
        return solix_cvalue_null();
    }
    double call_result = (double)Vector3DistanceSqr(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_f64(call_result);
}

static SolixCValue Raylib_Vector3Angle(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector3Angle expected 2 arguments"); }
        return solix_cvalue_null();
    }
    double call_result = (double)Vector3Angle(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_f64(call_result);
}

static SolixCValue Raylib_Vector3Negate(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector3Negate expected 1 arguments"); }
        return solix_cvalue_null();
    }
    Vector3 call_result = Vector3Negate(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_ref(pack_vector3(vm_context, call_result));
}

static SolixCValue Raylib_Vector3Divide(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector3Divide expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Vector3 call_result = Vector3Divide(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_ref(pack_vector3(vm_context, call_result));
}

static SolixCValue Raylib_Vector3Normalize(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector3Normalize expected 1 arguments"); }
        return solix_cvalue_null();
    }
    Vector3 call_result = Vector3Normalize(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_ref(pack_vector3(vm_context, call_result));
}

static SolixCValue Raylib_Vector3Project(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector3Project expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Vector3 call_result = Vector3Project(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_ref(pack_vector3(vm_context, call_result));
}

static SolixCValue Raylib_Vector3Reject(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector3Reject expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Vector3 call_result = Vector3Reject(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_ref(pack_vector3(vm_context, call_result));
}

static SolixCValue Raylib_Vector3OrthoNormalize(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector3OrthoNormalize expected 2 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t vector3_addr_0 = solix_cvalue_as_ref(args[0]);
    Vector3 vector3_mut_0 = unpack_vector3(vm_context, vector3_addr_0);
    uint32_t vector3_addr_1 = solix_cvalue_as_ref(args[1]);
    Vector3 vector3_mut_1 = unpack_vector3(vm_context, vector3_addr_1);
    Vector3OrthoNormalize(&vector3_mut_0, &vector3_mut_1);
    writeback_vector3(vm_context, vector3_addr_0, &vector3_mut_0);
    writeback_vector3(vm_context, vector3_addr_1, &vector3_mut_1);
    return solix_cvalue_null();
}

static SolixCValue Raylib_Vector3Transform(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector3Transform expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Vector3 call_result = Vector3Transform(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), unpack_matrix(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_ref(pack_vector3(vm_context, call_result));
}

static SolixCValue Raylib_Vector3RotateByQuaternion(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector3RotateByQuaternion expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Vector3 call_result = Vector3RotateByQuaternion(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector4(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_ref(pack_vector3(vm_context, call_result));
}

static SolixCValue Raylib_Vector3RotateByAxisAngle(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector3RotateByAxisAngle expected 3 arguments"); }
        return solix_cvalue_null();
    }
    Vector3 call_result = Vector3RotateByAxisAngle(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[1])), (float)solix_cvalue_as_f64(args[2]));
    return solix_cvalue_ref(pack_vector3(vm_context, call_result));
}

static SolixCValue Raylib_Vector3MoveTowards(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector3MoveTowards expected 3 arguments"); }
        return solix_cvalue_null();
    }
    Vector3 call_result = Vector3MoveTowards(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[1])), (float)solix_cvalue_as_f64(args[2]));
    return solix_cvalue_ref(pack_vector3(vm_context, call_result));
}

static SolixCValue Raylib_Vector3Lerp(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector3Lerp expected 3 arguments"); }
        return solix_cvalue_null();
    }
    Vector3 call_result = Vector3Lerp(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[1])), (float)solix_cvalue_as_f64(args[2]));
    return solix_cvalue_ref(pack_vector3(vm_context, call_result));
}

static SolixCValue Raylib_Vector3CubicHermite(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector3CubicHermite expected 5 arguments"); }
        return solix_cvalue_null();
    }
    Vector3 call_result = Vector3CubicHermite(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[1])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[2])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[3])), (float)solix_cvalue_as_f64(args[4]));
    return solix_cvalue_ref(pack_vector3(vm_context, call_result));
}

static SolixCValue Raylib_Vector3Reflect(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector3Reflect expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Vector3 call_result = Vector3Reflect(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_ref(pack_vector3(vm_context, call_result));
}

static SolixCValue Raylib_Vector3Min(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector3Min expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Vector3 call_result = Vector3Min(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_ref(pack_vector3(vm_context, call_result));
}

static SolixCValue Raylib_Vector3Max(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector3Max expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Vector3 call_result = Vector3Max(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_ref(pack_vector3(vm_context, call_result));
}

static SolixCValue Raylib_Vector3Barycenter(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector3Barycenter expected 4 arguments"); }
        return solix_cvalue_null();
    }
    Vector3 call_result = Vector3Barycenter(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[1])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[2])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[3])));
    return solix_cvalue_ref(pack_vector3(vm_context, call_result));
}

static SolixCValue Raylib_Vector3Unproject(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector3Unproject expected 3 arguments"); }
        return solix_cvalue_null();
    }
    Vector3 call_result = Vector3Unproject(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), unpack_matrix(vm_context, solix_cvalue_as_ref(args[1])), unpack_matrix(vm_context, solix_cvalue_as_ref(args[2])));
    return solix_cvalue_ref(pack_vector3(vm_context, call_result));
}

static SolixCValue Raylib_Vector3ToFloatV(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector3ToFloatV expected 1 arguments"); }
        return solix_cvalue_null();
    }
    float3 call_result = Vector3ToFloatV(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_ref(pack_float3(vm_context, call_result));
}

static SolixCValue Raylib_Vector3Invert(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector3Invert expected 1 arguments"); }
        return solix_cvalue_null();
    }
    Vector3 call_result = Vector3Invert(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_ref(pack_vector3(vm_context, call_result));
}

static SolixCValue Raylib_Vector3Clamp(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector3Clamp expected 3 arguments"); }
        return solix_cvalue_null();
    }
    Vector3 call_result = Vector3Clamp(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[1])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[2])));
    return solix_cvalue_ref(pack_vector3(vm_context, call_result));
}

static SolixCValue Raylib_Vector3ClampValue(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector3ClampValue expected 3 arguments"); }
        return solix_cvalue_null();
    }
    Vector3 call_result = Vector3ClampValue(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]), (float)solix_cvalue_as_f64(args[2]));
    return solix_cvalue_ref(pack_vector3(vm_context, call_result));
}

static SolixCValue Raylib_Vector3Equals(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector3Equals expected 2 arguments"); }
        return solix_cvalue_null();
    }
    int32_t call_result = (int32_t)Vector3Equals(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_Vector3Refract(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector3Refract expected 3 arguments"); }
        return solix_cvalue_null();
    }
    Vector3 call_result = Vector3Refract(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[1])), (float)solix_cvalue_as_f64(args[2]));
    return solix_cvalue_ref(pack_vector3(vm_context, call_result));
}

static SolixCValue Raylib_Vector4Zero(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    Vector4 call_result = Vector4Zero();
    return solix_cvalue_ref(pack_vector4(vm_context, call_result));
}

static SolixCValue Raylib_Vector4One(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    Vector4 call_result = Vector4One();
    return solix_cvalue_ref(pack_vector4(vm_context, call_result));
}

static SolixCValue Raylib_Vector4Add(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector4Add expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Vector4 call_result = Vector4Add(unpack_vector4(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector4(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_ref(pack_vector4(vm_context, call_result));
}

static SolixCValue Raylib_Vector4AddValue(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector4AddValue expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Vector4 call_result = Vector4AddValue(unpack_vector4(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]));
    return solix_cvalue_ref(pack_vector4(vm_context, call_result));
}

static SolixCValue Raylib_Vector4Subtract(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector4Subtract expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Vector4 call_result = Vector4Subtract(unpack_vector4(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector4(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_ref(pack_vector4(vm_context, call_result));
}

static SolixCValue Raylib_Vector4SubtractValue(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector4SubtractValue expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Vector4 call_result = Vector4SubtractValue(unpack_vector4(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]));
    return solix_cvalue_ref(pack_vector4(vm_context, call_result));
}

static SolixCValue Raylib_Vector4Length(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector4Length expected 1 arguments"); }
        return solix_cvalue_null();
    }
    double call_result = (double)Vector4Length(unpack_vector4(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_f64(call_result);
}

static SolixCValue Raylib_Vector4LengthSqr(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector4LengthSqr expected 1 arguments"); }
        return solix_cvalue_null();
    }
    double call_result = (double)Vector4LengthSqr(unpack_vector4(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_f64(call_result);
}

static SolixCValue Raylib_Vector4DotProduct(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector4DotProduct expected 2 arguments"); }
        return solix_cvalue_null();
    }
    double call_result = (double)Vector4DotProduct(unpack_vector4(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector4(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_f64(call_result);
}

static SolixCValue Raylib_Vector4Distance(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector4Distance expected 2 arguments"); }
        return solix_cvalue_null();
    }
    double call_result = (double)Vector4Distance(unpack_vector4(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector4(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_f64(call_result);
}

static SolixCValue Raylib_Vector4DistanceSqr(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector4DistanceSqr expected 2 arguments"); }
        return solix_cvalue_null();
    }
    double call_result = (double)Vector4DistanceSqr(unpack_vector4(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector4(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_f64(call_result);
}

static SolixCValue Raylib_Vector4Scale(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector4Scale expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Vector4 call_result = Vector4Scale(unpack_vector4(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]));
    return solix_cvalue_ref(pack_vector4(vm_context, call_result));
}

static SolixCValue Raylib_Vector4Multiply(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector4Multiply expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Vector4 call_result = Vector4Multiply(unpack_vector4(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector4(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_ref(pack_vector4(vm_context, call_result));
}

static SolixCValue Raylib_Vector4Negate(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector4Negate expected 1 arguments"); }
        return solix_cvalue_null();
    }
    Vector4 call_result = Vector4Negate(unpack_vector4(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_ref(pack_vector4(vm_context, call_result));
}

static SolixCValue Raylib_Vector4Divide(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector4Divide expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Vector4 call_result = Vector4Divide(unpack_vector4(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector4(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_ref(pack_vector4(vm_context, call_result));
}

static SolixCValue Raylib_Vector4Normalize(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector4Normalize expected 1 arguments"); }
        return solix_cvalue_null();
    }
    Vector4 call_result = Vector4Normalize(unpack_vector4(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_ref(pack_vector4(vm_context, call_result));
}

static SolixCValue Raylib_Vector4Min(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector4Min expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Vector4 call_result = Vector4Min(unpack_vector4(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector4(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_ref(pack_vector4(vm_context, call_result));
}

static SolixCValue Raylib_Vector4Max(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector4Max expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Vector4 call_result = Vector4Max(unpack_vector4(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector4(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_ref(pack_vector4(vm_context, call_result));
}

static SolixCValue Raylib_Vector4Lerp(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector4Lerp expected 3 arguments"); }
        return solix_cvalue_null();
    }
    Vector4 call_result = Vector4Lerp(unpack_vector4(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector4(vm_context, solix_cvalue_as_ref(args[1])), (float)solix_cvalue_as_f64(args[2]));
    return solix_cvalue_ref(pack_vector4(vm_context, call_result));
}

static SolixCValue Raylib_Vector4MoveTowards(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector4MoveTowards expected 3 arguments"); }
        return solix_cvalue_null();
    }
    Vector4 call_result = Vector4MoveTowards(unpack_vector4(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector4(vm_context, solix_cvalue_as_ref(args[1])), (float)solix_cvalue_as_f64(args[2]));
    return solix_cvalue_ref(pack_vector4(vm_context, call_result));
}

static SolixCValue Raylib_Vector4Invert(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector4Invert expected 1 arguments"); }
        return solix_cvalue_null();
    }
    Vector4 call_result = Vector4Invert(unpack_vector4(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_ref(pack_vector4(vm_context, call_result));
}

static SolixCValue Raylib_Vector4Equals(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "Vector4Equals expected 2 arguments"); }
        return solix_cvalue_null();
    }
    int32_t call_result = (int32_t)Vector4Equals(unpack_vector4(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector4(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_MatrixDeterminant(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "MatrixDeterminant expected 1 arguments"); }
        return solix_cvalue_null();
    }
    double call_result = (double)MatrixDeterminant(unpack_matrix(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_f64(call_result);
}

static SolixCValue Raylib_MatrixTrace(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "MatrixTrace expected 1 arguments"); }
        return solix_cvalue_null();
    }
    double call_result = (double)MatrixTrace(unpack_matrix(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_f64(call_result);
}

static SolixCValue Raylib_MatrixTranspose(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "MatrixTranspose expected 1 arguments"); }
        return solix_cvalue_null();
    }
    Matrix call_result = MatrixTranspose(unpack_matrix(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_ref(pack_matrix(vm_context, call_result));
}

static SolixCValue Raylib_MatrixInvert(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "MatrixInvert expected 1 arguments"); }
        return solix_cvalue_null();
    }
    Matrix call_result = MatrixInvert(unpack_matrix(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_ref(pack_matrix(vm_context, call_result));
}

static SolixCValue Raylib_MatrixIdentity(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    Matrix call_result = MatrixIdentity();
    return solix_cvalue_ref(pack_matrix(vm_context, call_result));
}

static SolixCValue Raylib_MatrixAdd(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "MatrixAdd expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Matrix call_result = MatrixAdd(unpack_matrix(vm_context, solix_cvalue_as_ref(args[0])), unpack_matrix(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_ref(pack_matrix(vm_context, call_result));
}

static SolixCValue Raylib_MatrixSubtract(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "MatrixSubtract expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Matrix call_result = MatrixSubtract(unpack_matrix(vm_context, solix_cvalue_as_ref(args[0])), unpack_matrix(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_ref(pack_matrix(vm_context, call_result));
}

static SolixCValue Raylib_MatrixMultiply(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "MatrixMultiply expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Matrix call_result = MatrixMultiply(unpack_matrix(vm_context, solix_cvalue_as_ref(args[0])), unpack_matrix(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_ref(pack_matrix(vm_context, call_result));
}

static SolixCValue Raylib_MatrixMultiplyValue(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "MatrixMultiplyValue expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Matrix call_result = MatrixMultiplyValue(unpack_matrix(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]));
    return solix_cvalue_ref(pack_matrix(vm_context, call_result));
}

static SolixCValue Raylib_MatrixTranslate(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "MatrixTranslate expected 3 arguments"); }
        return solix_cvalue_null();
    }
    Matrix call_result = MatrixTranslate((float)solix_cvalue_as_f64(args[0]), (float)solix_cvalue_as_f64(args[1]), (float)solix_cvalue_as_f64(args[2]));
    return solix_cvalue_ref(pack_matrix(vm_context, call_result));
}

static SolixCValue Raylib_MatrixRotate(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "MatrixRotate expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Matrix call_result = MatrixRotate(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]));
    return solix_cvalue_ref(pack_matrix(vm_context, call_result));
}

static SolixCValue Raylib_MatrixRotateX(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "MatrixRotateX expected 1 arguments"); }
        return solix_cvalue_null();
    }
    Matrix call_result = MatrixRotateX((float)solix_cvalue_as_f64(args[0]));
    return solix_cvalue_ref(pack_matrix(vm_context, call_result));
}

static SolixCValue Raylib_MatrixRotateY(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "MatrixRotateY expected 1 arguments"); }
        return solix_cvalue_null();
    }
    Matrix call_result = MatrixRotateY((float)solix_cvalue_as_f64(args[0]));
    return solix_cvalue_ref(pack_matrix(vm_context, call_result));
}

static SolixCValue Raylib_MatrixRotateZ(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "MatrixRotateZ expected 1 arguments"); }
        return solix_cvalue_null();
    }
    Matrix call_result = MatrixRotateZ((float)solix_cvalue_as_f64(args[0]));
    return solix_cvalue_ref(pack_matrix(vm_context, call_result));
}

static SolixCValue Raylib_MatrixRotateXYZ(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "MatrixRotateXYZ expected 1 arguments"); }
        return solix_cvalue_null();
    }
    Matrix call_result = MatrixRotateXYZ(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_ref(pack_matrix(vm_context, call_result));
}

static SolixCValue Raylib_MatrixRotateZYX(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "MatrixRotateZYX expected 1 arguments"); }
        return solix_cvalue_null();
    }
    Matrix call_result = MatrixRotateZYX(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_ref(pack_matrix(vm_context, call_result));
}

static SolixCValue Raylib_MatrixScale(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "MatrixScale expected 3 arguments"); }
        return solix_cvalue_null();
    }
    Matrix call_result = MatrixScale((float)solix_cvalue_as_f64(args[0]), (float)solix_cvalue_as_f64(args[1]), (float)solix_cvalue_as_f64(args[2]));
    return solix_cvalue_ref(pack_matrix(vm_context, call_result));
}

static SolixCValue Raylib_MatrixFrustum(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 6u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "MatrixFrustum expected 6 arguments"); }
        return solix_cvalue_null();
    }
    Matrix call_result = MatrixFrustum(solix_cvalue_as_f64(args[0]), solix_cvalue_as_f64(args[1]), solix_cvalue_as_f64(args[2]), solix_cvalue_as_f64(args[3]), solix_cvalue_as_f64(args[4]), solix_cvalue_as_f64(args[5]));
    return solix_cvalue_ref(pack_matrix(vm_context, call_result));
}

static SolixCValue Raylib_MatrixPerspective(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "MatrixPerspective expected 4 arguments"); }
        return solix_cvalue_null();
    }
    Matrix call_result = MatrixPerspective(solix_cvalue_as_f64(args[0]), solix_cvalue_as_f64(args[1]), solix_cvalue_as_f64(args[2]), solix_cvalue_as_f64(args[3]));
    return solix_cvalue_ref(pack_matrix(vm_context, call_result));
}

static SolixCValue Raylib_MatrixOrtho(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 6u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "MatrixOrtho expected 6 arguments"); }
        return solix_cvalue_null();
    }
    Matrix call_result = MatrixOrtho(solix_cvalue_as_f64(args[0]), solix_cvalue_as_f64(args[1]), solix_cvalue_as_f64(args[2]), solix_cvalue_as_f64(args[3]), solix_cvalue_as_f64(args[4]), solix_cvalue_as_f64(args[5]));
    return solix_cvalue_ref(pack_matrix(vm_context, call_result));
}

static SolixCValue Raylib_MatrixLookAt(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "MatrixLookAt expected 3 arguments"); }
        return solix_cvalue_null();
    }
    Matrix call_result = MatrixLookAt(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[1])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[2])));
    return solix_cvalue_ref(pack_matrix(vm_context, call_result));
}

static SolixCValue Raylib_MatrixToFloatV(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "MatrixToFloatV expected 1 arguments"); }
        return solix_cvalue_null();
    }
    float16 call_result = MatrixToFloatV(unpack_matrix(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_ref(pack_float16(vm_context, call_result));
}

static SolixCValue Raylib_QuaternionAdd(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "QuaternionAdd expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Vector4 call_result = QuaternionAdd(unpack_vector4(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector4(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_ref(pack_vector4(vm_context, call_result));
}

static SolixCValue Raylib_QuaternionAddValue(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "QuaternionAddValue expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Vector4 call_result = QuaternionAddValue(unpack_vector4(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]));
    return solix_cvalue_ref(pack_vector4(vm_context, call_result));
}

static SolixCValue Raylib_QuaternionSubtract(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "QuaternionSubtract expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Vector4 call_result = QuaternionSubtract(unpack_vector4(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector4(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_ref(pack_vector4(vm_context, call_result));
}

static SolixCValue Raylib_QuaternionSubtractValue(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "QuaternionSubtractValue expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Vector4 call_result = QuaternionSubtractValue(unpack_vector4(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]));
    return solix_cvalue_ref(pack_vector4(vm_context, call_result));
}

static SolixCValue Raylib_QuaternionIdentity(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    Vector4 call_result = QuaternionIdentity();
    return solix_cvalue_ref(pack_vector4(vm_context, call_result));
}

static SolixCValue Raylib_QuaternionLength(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "QuaternionLength expected 1 arguments"); }
        return solix_cvalue_null();
    }
    double call_result = (double)QuaternionLength(unpack_vector4(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_f64(call_result);
}

static SolixCValue Raylib_QuaternionNormalize(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "QuaternionNormalize expected 1 arguments"); }
        return solix_cvalue_null();
    }
    Vector4 call_result = QuaternionNormalize(unpack_vector4(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_ref(pack_vector4(vm_context, call_result));
}

static SolixCValue Raylib_QuaternionInvert(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "QuaternionInvert expected 1 arguments"); }
        return solix_cvalue_null();
    }
    Vector4 call_result = QuaternionInvert(unpack_vector4(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_ref(pack_vector4(vm_context, call_result));
}

static SolixCValue Raylib_QuaternionMultiply(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "QuaternionMultiply expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Vector4 call_result = QuaternionMultiply(unpack_vector4(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector4(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_ref(pack_vector4(vm_context, call_result));
}

static SolixCValue Raylib_QuaternionScale(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "QuaternionScale expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Vector4 call_result = QuaternionScale(unpack_vector4(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]));
    return solix_cvalue_ref(pack_vector4(vm_context, call_result));
}

static SolixCValue Raylib_QuaternionDivide(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "QuaternionDivide expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Vector4 call_result = QuaternionDivide(unpack_vector4(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector4(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_ref(pack_vector4(vm_context, call_result));
}

static SolixCValue Raylib_QuaternionLerp(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "QuaternionLerp expected 3 arguments"); }
        return solix_cvalue_null();
    }
    Vector4 call_result = QuaternionLerp(unpack_vector4(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector4(vm_context, solix_cvalue_as_ref(args[1])), (float)solix_cvalue_as_f64(args[2]));
    return solix_cvalue_ref(pack_vector4(vm_context, call_result));
}

static SolixCValue Raylib_QuaternionNlerp(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "QuaternionNlerp expected 3 arguments"); }
        return solix_cvalue_null();
    }
    Vector4 call_result = QuaternionNlerp(unpack_vector4(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector4(vm_context, solix_cvalue_as_ref(args[1])), (float)solix_cvalue_as_f64(args[2]));
    return solix_cvalue_ref(pack_vector4(vm_context, call_result));
}

static SolixCValue Raylib_QuaternionSlerp(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "QuaternionSlerp expected 3 arguments"); }
        return solix_cvalue_null();
    }
    Vector4 call_result = QuaternionSlerp(unpack_vector4(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector4(vm_context, solix_cvalue_as_ref(args[1])), (float)solix_cvalue_as_f64(args[2]));
    return solix_cvalue_ref(pack_vector4(vm_context, call_result));
}

static SolixCValue Raylib_QuaternionCubicHermiteSpline(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "QuaternionCubicHermiteSpline expected 5 arguments"); }
        return solix_cvalue_null();
    }
    Vector4 call_result = QuaternionCubicHermiteSpline(unpack_vector4(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector4(vm_context, solix_cvalue_as_ref(args[1])), unpack_vector4(vm_context, solix_cvalue_as_ref(args[2])), unpack_vector4(vm_context, solix_cvalue_as_ref(args[3])), (float)solix_cvalue_as_f64(args[4]));
    return solix_cvalue_ref(pack_vector4(vm_context, call_result));
}

static SolixCValue Raylib_QuaternionFromVector3ToVector3(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "QuaternionFromVector3ToVector3 expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Vector4 call_result = QuaternionFromVector3ToVector3(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_ref(pack_vector4(vm_context, call_result));
}

static SolixCValue Raylib_QuaternionFromMatrix(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "QuaternionFromMatrix expected 1 arguments"); }
        return solix_cvalue_null();
    }
    Vector4 call_result = QuaternionFromMatrix(unpack_matrix(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_ref(pack_vector4(vm_context, call_result));
}

static SolixCValue Raylib_QuaternionToMatrix(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "QuaternionToMatrix expected 1 arguments"); }
        return solix_cvalue_null();
    }
    Matrix call_result = QuaternionToMatrix(unpack_vector4(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_ref(pack_matrix(vm_context, call_result));
}

static SolixCValue Raylib_QuaternionFromAxisAngle(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "QuaternionFromAxisAngle expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Vector4 call_result = QuaternionFromAxisAngle(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), (float)solix_cvalue_as_f64(args[1]));
    return solix_cvalue_ref(pack_vector4(vm_context, call_result));
}

static SolixCValue Raylib_QuaternionToAxisAngle(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "QuaternionToAxisAngle expected 3 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    uint32_t vector3_addr_1 = solix_cvalue_as_ref(args[1]);
    Vector3 vector3_mut_1 = unpack_vector3(vm_context, vector3_addr_1);
    uint32_t arr_addr_2 = solix_cvalue_as_ref(args[2]);
    uint32_t prim_cnt_2 = (ctx != NULL && arr_addr_2 > 0) ? solix_vm_array_len(ctx, arr_addr_2) : 0u;
    float* prim_vec_2 = (prim_cnt_2 > 0u) ? (float*)calloc(prim_cnt_2, sizeof(float)) : NULL;
    if (prim_vec_2 != NULL) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_2; elem_idx++) {
            uint64_t raw_val = solix_vm_array_get_u64(ctx, arr_addr_2, elem_idx);
            prim_vec_2[elem_idx] = solix_rl_bits_to_float_array(raw_val);
        }
    }
    QuaternionToAxisAngle(unpack_vector4(vm_context, solix_cvalue_as_ref(args[0])), &vector3_mut_1, prim_vec_2);
    writeback_vector3(vm_context, vector3_addr_1, &vector3_mut_1);
    if (prim_vec_2 != NULL && ctx != NULL && arr_addr_2 > 0) {
        for (uint32_t elem_idx = 0; elem_idx < prim_cnt_2; elem_idx++) {
            solix_vm_array_set_u64(ctx, arr_addr_2, elem_idx, solix_rl_f32_as_f64_bits(prim_vec_2[elem_idx]));
        }
    }
    if (prim_vec_2 != NULL) { free(prim_vec_2); }
    return solix_cvalue_null();
}

static SolixCValue Raylib_QuaternionFromEuler(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "QuaternionFromEuler expected 3 arguments"); }
        return solix_cvalue_null();
    }
    Vector4 call_result = QuaternionFromEuler((float)solix_cvalue_as_f64(args[0]), (float)solix_cvalue_as_f64(args[1]), (float)solix_cvalue_as_f64(args[2]));
    return solix_cvalue_ref(pack_vector4(vm_context, call_result));
}

static SolixCValue Raylib_QuaternionToEuler(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 1u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "QuaternionToEuler expected 1 arguments"); }
        return solix_cvalue_null();
    }
    Vector3 call_result = QuaternionToEuler(unpack_vector4(vm_context, solix_cvalue_as_ref(args[0])));
    return solix_cvalue_ref(pack_vector3(vm_context, call_result));
}

static SolixCValue Raylib_QuaternionTransform(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "QuaternionTransform expected 2 arguments"); }
        return solix_cvalue_null();
    }
    Vector4 call_result = QuaternionTransform(unpack_vector4(vm_context, solix_cvalue_as_ref(args[0])), unpack_matrix(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_ref(pack_vector4(vm_context, call_result));
}

static SolixCValue Raylib_QuaternionEquals(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 2u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "QuaternionEquals expected 2 arguments"); }
        return solix_cvalue_null();
    }
    int32_t call_result = (int32_t)QuaternionEquals(unpack_vector4(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector4(vm_context, solix_cvalue_as_ref(args[1])));
    return solix_cvalue_i32(call_result);
}

static SolixCValue Raylib_MatrixCompose(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 3u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "MatrixCompose expected 3 arguments"); }
        return solix_cvalue_null();
    }
    Matrix call_result = MatrixCompose(unpack_vector3(vm_context, solix_cvalue_as_ref(args[0])), unpack_vector4(vm_context, solix_cvalue_as_ref(args[1])), unpack_vector3(vm_context, solix_cvalue_as_ref(args[2])));
    return solix_cvalue_ref(pack_matrix(vm_context, call_result));
}

static SolixCValue Raylib_MatrixDecompose(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    (void)vm_context;
    (void)args;
    (void)arg_count;
    (void)out_error;
    if (args == NULL || arg_count < 4u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "MatrixDecompose expected 4 arguments"); }
        return solix_cvalue_null();
    }
    uint32_t vector3_addr_1 = solix_cvalue_as_ref(args[1]);
    Vector3 vector3_mut_1 = unpack_vector3(vm_context, vector3_addr_1);
    uint32_t vector4_addr_2 = solix_cvalue_as_ref(args[2]);
    Vector4 vector4_mut_2 = unpack_vector4(vm_context, vector4_addr_2);
    uint32_t vector3_addr_3 = solix_cvalue_as_ref(args[3]);
    Vector3 vector3_mut_3 = unpack_vector3(vm_context, vector3_addr_3);
    MatrixDecompose(unpack_matrix(vm_context, solix_cvalue_as_ref(args[0])), &vector3_mut_1, &vector4_mut_2, &vector3_mut_3);
    writeback_vector3(vm_context, vector3_addr_1, &vector3_mut_1);
    writeback_vector4(vm_context, vector4_addr_2, &vector4_mut_2);
    writeback_vector3(vm_context, vector3_addr_3, &vector3_mut_3);
    return solix_cvalue_null();
}

static SolixCValue Raylib_UploadMeshQuads(
    void* vm_context,
    const SolixCValue* args,
    uint32_t arg_count,
    SolixCValue* out_error
) {
    if (args == NULL || arg_count < 5u) {
        const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
        if (ctx != NULL) { solix_vm_set_error(vm_context, out_error, "UploadMeshQuads expected 5 arguments"); }
        return solix_cvalue_null();
    }
    const SolixVmContext* ctx = solix_vm_context_from_ptr(vm_context);
    if (ctx == NULL) { return solix_cvalue_null(); }
    uint32_t mesh_addr = solix_cvalue_as_ref(args[0]);
    uint32_t verts_arr = solix_cvalue_as_ref(args[1]);
    uint32_t uvs_arr = solix_cvalue_as_ref(args[2]);
    uint32_t cols_arr = solix_cvalue_as_ref(args[3]);
    int32_t vertex_count = solix_cvalue_as_i32(args[4]);
    if (mesh_addr == 0u || vertex_count <= 0) { return solix_cvalue_null(); }
    size_t v_cnt = (size_t)vertex_count;
    size_t quad_count = v_cnt / 4u;
    size_t tri_count = quad_count * 2u;
    size_t idx_count = quad_count * 6u;
    size_t verts_len = (size_t)solix_vm_array_len(ctx, verts_arr);
    size_t uvs_len = (size_t)solix_vm_array_len(ctx, uvs_arr);
    size_t cols_len = (size_t)solix_vm_array_len(ctx, cols_arr);
    if (verts_len < v_cnt * 3u || uvs_len < v_cnt * 2u || cols_len < v_cnt * 4u) {
        solix_vm_set_error(vm_context, out_error, "UploadMeshQuads array length smaller than vertexCount");
        return solix_cvalue_null();
    }
    float* verts_ptr = (float*)MemAlloc((unsigned int)(v_cnt * 3u * sizeof(float)));
    float* uvs_ptr = (float*)MemAlloc((unsigned int)(v_cnt * 2u * sizeof(float)));
    unsigned char* cols_ptr = (unsigned char*)MemAlloc((unsigned int)(v_cnt * 4u * sizeof(unsigned char)));
    unsigned short* indices_ptr = (unsigned short*)MemAlloc((unsigned int)(idx_count * sizeof(unsigned short)));
    for (size_t i = 0; i < v_cnt * 3u; i++) {
        verts_ptr[i] = (float)solix_rl_bits_to_double(solix_vm_array_get_u64(ctx, verts_arr, (uint32_t)i));
    }
    for (size_t i = 0; i < v_cnt * 2u; i++) {
        uvs_ptr[i] = (float)solix_rl_bits_to_double(solix_vm_array_get_u64(ctx, uvs_arr, (uint32_t)i));
    }
    for (size_t i = 0; i < v_cnt * 4u; i++) {
        cols_ptr[i] = (unsigned char)solix_vm_array_get_u64(ctx, cols_arr, (uint32_t)i);
    }
    for (size_t q = 0; q < quad_count; q++) {
        unsigned short base_v = (unsigned short)(q * 4u);
        size_t base_i = q * 6u;
        indices_ptr[base_i] = base_v;
        indices_ptr[base_i + 1u] = (unsigned short)(base_v + 1u);
        indices_ptr[base_i + 2u] = (unsigned short)(base_v + 2u);
        indices_ptr[base_i + 3u] = base_v;
        indices_ptr[base_i + 4u] = (unsigned short)(base_v + 2u);
        indices_ptr[base_i + 5u] = (unsigned short)(base_v + 3u);
    }
    Mesh c_mesh;
    memset(&c_mesh, 0, sizeof(c_mesh));
    c_mesh.vertexCount = (int)vertex_count;
    c_mesh.triangleCount = (int)tri_count;
    c_mesh.vertices = verts_ptr;
    c_mesh.texcoords = uvs_ptr;
    c_mesh.colors = cols_ptr;
    c_mesh.indices = indices_ptr;
    UploadMesh(&c_mesh, false);
    writeback_mesh(vm_context, mesh_addr, &c_mesh);
    return solix_cvalue_null();
}

/* ------------------------------------------------------------------------- */
/* Native Symbol Dynamic Registration Hook                                   */
/* ------------------------------------------------------------------------- */
SOLIX_EXPORT_NATIVES_BEGIN()
    static const uint8_t p_i32_1[1] = { SOLIX_ABI_I32 };
    static const uint8_t p_i32_2[2] = { SOLIX_ABI_I32, SOLIX_ABI_I32 };
    SOLIX_EXPORT_NATIVE("raylib::InitWindow", Raylib_InitWindow)
    SOLIX_EXPORT_NATIVE("InitWindow", Raylib_InitWindow)
    SOLIX_EXPORT_NATIVE("raylib::CloseWindow", Raylib_CloseWindow)
    SOLIX_EXPORT_NATIVE("CloseWindow", Raylib_CloseWindow)
    SOLIX_EXPORT_NATIVE_ABI("raylib::WindowShouldClose", Raylib_WindowShouldClose, (const void*)WindowShouldClose, NULL, 0, SOLIX_ABI_BOOL, 0u)
    SOLIX_EXPORT_NATIVE_ABI("WindowShouldClose", Raylib_WindowShouldClose, (const void*)WindowShouldClose, NULL, 0, SOLIX_ABI_BOOL, 0u)
    SOLIX_EXPORT_NATIVE("raylib::IsWindowReady", Raylib_IsWindowReady)
    SOLIX_EXPORT_NATIVE("IsWindowReady", Raylib_IsWindowReady)
    SOLIX_EXPORT_NATIVE("raylib::IsWindowFullscreen", Raylib_IsWindowFullscreen)
    SOLIX_EXPORT_NATIVE("IsWindowFullscreen", Raylib_IsWindowFullscreen)
    SOLIX_EXPORT_NATIVE("raylib::IsWindowHidden", Raylib_IsWindowHidden)
    SOLIX_EXPORT_NATIVE("IsWindowHidden", Raylib_IsWindowHidden)
    SOLIX_EXPORT_NATIVE("raylib::IsWindowMinimized", Raylib_IsWindowMinimized)
    SOLIX_EXPORT_NATIVE("IsWindowMinimized", Raylib_IsWindowMinimized)
    SOLIX_EXPORT_NATIVE("raylib::IsWindowMaximized", Raylib_IsWindowMaximized)
    SOLIX_EXPORT_NATIVE("IsWindowMaximized", Raylib_IsWindowMaximized)
    SOLIX_EXPORT_NATIVE("raylib::IsWindowFocused", Raylib_IsWindowFocused)
    SOLIX_EXPORT_NATIVE("IsWindowFocused", Raylib_IsWindowFocused)
    SOLIX_EXPORT_NATIVE("raylib::IsWindowResized", Raylib_IsWindowResized)
    SOLIX_EXPORT_NATIVE("IsWindowResized", Raylib_IsWindowResized)
    SOLIX_EXPORT_NATIVE("raylib::IsWindowState", Raylib_IsWindowState)
    SOLIX_EXPORT_NATIVE("IsWindowState", Raylib_IsWindowState)
    SOLIX_EXPORT_NATIVE("raylib::SetWindowState", Raylib_SetWindowState)
    SOLIX_EXPORT_NATIVE("SetWindowState", Raylib_SetWindowState)
    SOLIX_EXPORT_NATIVE("raylib::ClearWindowState", Raylib_ClearWindowState)
    SOLIX_EXPORT_NATIVE("ClearWindowState", Raylib_ClearWindowState)
    SOLIX_EXPORT_NATIVE("raylib::ToggleFullscreen", Raylib_ToggleFullscreen)
    SOLIX_EXPORT_NATIVE("ToggleFullscreen", Raylib_ToggleFullscreen)
    SOLIX_EXPORT_NATIVE("raylib::ToggleBorderlessWindowed", Raylib_ToggleBorderlessWindowed)
    SOLIX_EXPORT_NATIVE("ToggleBorderlessWindowed", Raylib_ToggleBorderlessWindowed)
    SOLIX_EXPORT_NATIVE("raylib::MaximizeWindow", Raylib_MaximizeWindow)
    SOLIX_EXPORT_NATIVE("MaximizeWindow", Raylib_MaximizeWindow)
    SOLIX_EXPORT_NATIVE("raylib::MinimizeWindow", Raylib_MinimizeWindow)
    SOLIX_EXPORT_NATIVE("MinimizeWindow", Raylib_MinimizeWindow)
    SOLIX_EXPORT_NATIVE("raylib::RestoreWindow", Raylib_RestoreWindow)
    SOLIX_EXPORT_NATIVE("RestoreWindow", Raylib_RestoreWindow)
    SOLIX_EXPORT_NATIVE("raylib::SetWindowIcon", Raylib_SetWindowIcon)
    SOLIX_EXPORT_NATIVE("SetWindowIcon", Raylib_SetWindowIcon)
    SOLIX_EXPORT_NATIVE("raylib::SetWindowIcons", Raylib_SetWindowIcons)
    SOLIX_EXPORT_NATIVE("SetWindowIcons", Raylib_SetWindowIcons)
    SOLIX_EXPORT_NATIVE("raylib::SetWindowTitle", Raylib_SetWindowTitle)
    SOLIX_EXPORT_NATIVE("SetWindowTitle", Raylib_SetWindowTitle)
    SOLIX_EXPORT_NATIVE("raylib::SetWindowPosition", Raylib_SetWindowPosition)
    SOLIX_EXPORT_NATIVE("SetWindowPosition", Raylib_SetWindowPosition)
    SOLIX_EXPORT_NATIVE("raylib::SetWindowMonitor", Raylib_SetWindowMonitor)
    SOLIX_EXPORT_NATIVE("SetWindowMonitor", Raylib_SetWindowMonitor)
    SOLIX_EXPORT_NATIVE("raylib::SetWindowMinSize", Raylib_SetWindowMinSize)
    SOLIX_EXPORT_NATIVE("SetWindowMinSize", Raylib_SetWindowMinSize)
    SOLIX_EXPORT_NATIVE("raylib::SetWindowMaxSize", Raylib_SetWindowMaxSize)
    SOLIX_EXPORT_NATIVE("SetWindowMaxSize", Raylib_SetWindowMaxSize)
    SOLIX_EXPORT_NATIVE("raylib::SetWindowSize", Raylib_SetWindowSize)
    SOLIX_EXPORT_NATIVE("SetWindowSize", Raylib_SetWindowSize)
    SOLIX_EXPORT_NATIVE("raylib::SetWindowOpacity", Raylib_SetWindowOpacity)
    SOLIX_EXPORT_NATIVE("SetWindowOpacity", Raylib_SetWindowOpacity)
    SOLIX_EXPORT_NATIVE("raylib::SetWindowFocused", Raylib_SetWindowFocused)
    SOLIX_EXPORT_NATIVE("SetWindowFocused", Raylib_SetWindowFocused)
    SOLIX_EXPORT_NATIVE("raylib::GetWindowHandle", Raylib_GetWindowHandle)
    SOLIX_EXPORT_NATIVE("GetWindowHandle", Raylib_GetWindowHandle)
    SOLIX_EXPORT_NATIVE_ABI("raylib::GetScreenWidth", Raylib_GetScreenWidth, (const void*)GetScreenWidth, NULL, 0, SOLIX_ABI_I32, 0u)
    SOLIX_EXPORT_NATIVE_ABI("GetScreenWidth", Raylib_GetScreenWidth, (const void*)GetScreenWidth, NULL, 0, SOLIX_ABI_I32, 0u)
    SOLIX_EXPORT_NATIVE_ABI("raylib::GetScreenHeight", Raylib_GetScreenHeight, (const void*)GetScreenHeight, NULL, 0, SOLIX_ABI_I32, 0u)
    SOLIX_EXPORT_NATIVE_ABI("GetScreenHeight", Raylib_GetScreenHeight, (const void*)GetScreenHeight, NULL, 0, SOLIX_ABI_I32, 0u)
    SOLIX_EXPORT_NATIVE("raylib::GetRenderWidth", Raylib_GetRenderWidth)
    SOLIX_EXPORT_NATIVE("GetRenderWidth", Raylib_GetRenderWidth)
    SOLIX_EXPORT_NATIVE("raylib::GetRenderHeight", Raylib_GetRenderHeight)
    SOLIX_EXPORT_NATIVE("GetRenderHeight", Raylib_GetRenderHeight)
    SOLIX_EXPORT_NATIVE("raylib::GetMonitorCount", Raylib_GetMonitorCount)
    SOLIX_EXPORT_NATIVE("GetMonitorCount", Raylib_GetMonitorCount)
    SOLIX_EXPORT_NATIVE("raylib::GetCurrentMonitor", Raylib_GetCurrentMonitor)
    SOLIX_EXPORT_NATIVE("GetCurrentMonitor", Raylib_GetCurrentMonitor)
    SOLIX_EXPORT_NATIVE("raylib::GetMonitorPosition", Raylib_GetMonitorPosition)
    SOLIX_EXPORT_NATIVE("GetMonitorPosition", Raylib_GetMonitorPosition)
    SOLIX_EXPORT_NATIVE("raylib::GetMonitorWidth", Raylib_GetMonitorWidth)
    SOLIX_EXPORT_NATIVE("GetMonitorWidth", Raylib_GetMonitorWidth)
    SOLIX_EXPORT_NATIVE("raylib::GetMonitorHeight", Raylib_GetMonitorHeight)
    SOLIX_EXPORT_NATIVE("GetMonitorHeight", Raylib_GetMonitorHeight)
    SOLIX_EXPORT_NATIVE("raylib::GetMonitorPhysicalWidth", Raylib_GetMonitorPhysicalWidth)
    SOLIX_EXPORT_NATIVE("GetMonitorPhysicalWidth", Raylib_GetMonitorPhysicalWidth)
    SOLIX_EXPORT_NATIVE("raylib::GetMonitorPhysicalHeight", Raylib_GetMonitorPhysicalHeight)
    SOLIX_EXPORT_NATIVE("GetMonitorPhysicalHeight", Raylib_GetMonitorPhysicalHeight)
    SOLIX_EXPORT_NATIVE("raylib::GetMonitorRefreshRate", Raylib_GetMonitorRefreshRate)
    SOLIX_EXPORT_NATIVE("GetMonitorRefreshRate", Raylib_GetMonitorRefreshRate)
    SOLIX_EXPORT_NATIVE("raylib::GetWindowPosition", Raylib_GetWindowPosition)
    SOLIX_EXPORT_NATIVE("GetWindowPosition", Raylib_GetWindowPosition)
    SOLIX_EXPORT_NATIVE("raylib::GetWindowScaleDPI", Raylib_GetWindowScaleDPI)
    SOLIX_EXPORT_NATIVE("GetWindowScaleDPI", Raylib_GetWindowScaleDPI)
    SOLIX_EXPORT_NATIVE("raylib::GetMonitorName", Raylib_GetMonitorName)
    SOLIX_EXPORT_NATIVE("GetMonitorName", Raylib_GetMonitorName)
    SOLIX_EXPORT_NATIVE("raylib::SetClipboardText", Raylib_SetClipboardText)
    SOLIX_EXPORT_NATIVE("SetClipboardText", Raylib_SetClipboardText)
    SOLIX_EXPORT_NATIVE("raylib::GetClipboardText", Raylib_GetClipboardText)
    SOLIX_EXPORT_NATIVE("GetClipboardText", Raylib_GetClipboardText)
    SOLIX_EXPORT_NATIVE("raylib::GetClipboardImage", Raylib_GetClipboardImage)
    SOLIX_EXPORT_NATIVE("GetClipboardImage", Raylib_GetClipboardImage)
    SOLIX_EXPORT_NATIVE("raylib::EnableEventWaiting", Raylib_EnableEventWaiting)
    SOLIX_EXPORT_NATIVE("EnableEventWaiting", Raylib_EnableEventWaiting)
    SOLIX_EXPORT_NATIVE("raylib::DisableEventWaiting", Raylib_DisableEventWaiting)
    SOLIX_EXPORT_NATIVE("DisableEventWaiting", Raylib_DisableEventWaiting)
    SOLIX_EXPORT_NATIVE("raylib::ShowCursor", Raylib_ShowCursor)
    SOLIX_EXPORT_NATIVE("ShowCursor", Raylib_ShowCursor)
    SOLIX_EXPORT_NATIVE("raylib::HideCursor", Raylib_HideCursor)
    SOLIX_EXPORT_NATIVE("HideCursor", Raylib_HideCursor)
    SOLIX_EXPORT_NATIVE("raylib::IsCursorHidden", Raylib_IsCursorHidden)
    SOLIX_EXPORT_NATIVE("IsCursorHidden", Raylib_IsCursorHidden)
    SOLIX_EXPORT_NATIVE_ABI("raylib::EnableCursor", Raylib_EnableCursor, (const void*)EnableCursor, NULL, 0, SOLIX_ABI_VOID, 0u)
    SOLIX_EXPORT_NATIVE_ABI("EnableCursor", Raylib_EnableCursor, (const void*)EnableCursor, NULL, 0, SOLIX_ABI_VOID, 0u)
    SOLIX_EXPORT_NATIVE_ABI("raylib::DisableCursor", Raylib_DisableCursor, (const void*)DisableCursor, NULL, 0, SOLIX_ABI_VOID, 0u)
    SOLIX_EXPORT_NATIVE_ABI("DisableCursor", Raylib_DisableCursor, (const void*)DisableCursor, NULL, 0, SOLIX_ABI_VOID, 0u)
    SOLIX_EXPORT_NATIVE("raylib::IsCursorOnScreen", Raylib_IsCursorOnScreen)
    SOLIX_EXPORT_NATIVE("IsCursorOnScreen", Raylib_IsCursorOnScreen)
    SOLIX_EXPORT_NATIVE("raylib::ClearBackground", Raylib_ClearBackground)
    SOLIX_EXPORT_NATIVE("ClearBackground", Raylib_ClearBackground)
    SOLIX_EXPORT_NATIVE_ABI("raylib::BeginDrawing", Raylib_BeginDrawing, (const void*)BeginDrawing, NULL, 0, SOLIX_ABI_VOID, 0u)
    SOLIX_EXPORT_NATIVE_ABI("BeginDrawing", Raylib_BeginDrawing, (const void*)BeginDrawing, NULL, 0, SOLIX_ABI_VOID, 0u)
    SOLIX_EXPORT_NATIVE_ABI("raylib::EndDrawing", Raylib_EndDrawing, (const void*)EndDrawing, NULL, 0, SOLIX_ABI_VOID, 0u)
    SOLIX_EXPORT_NATIVE_ABI("EndDrawing", Raylib_EndDrawing, (const void*)EndDrawing, NULL, 0, SOLIX_ABI_VOID, 0u)
    SOLIX_EXPORT_NATIVE("raylib::BeginMode2D", Raylib_BeginMode2D)
    SOLIX_EXPORT_NATIVE("BeginMode2D", Raylib_BeginMode2D)
    SOLIX_EXPORT_NATIVE_ABI("raylib::EndMode2D", Raylib_EndMode2D, (const void*)EndMode2D, NULL, 0, SOLIX_ABI_VOID, 0u)
    SOLIX_EXPORT_NATIVE_ABI("EndMode2D", Raylib_EndMode2D, (const void*)EndMode2D, NULL, 0, SOLIX_ABI_VOID, 0u)
    SOLIX_EXPORT_NATIVE("raylib::BeginMode3D", Raylib_BeginMode3D)
    SOLIX_EXPORT_NATIVE("BeginMode3D", Raylib_BeginMode3D)
    SOLIX_EXPORT_NATIVE_ABI("raylib::EndMode3D", Raylib_EndMode3D, (const void*)EndMode3D, NULL, 0, SOLIX_ABI_VOID, 0u)
    SOLIX_EXPORT_NATIVE_ABI("EndMode3D", Raylib_EndMode3D, (const void*)EndMode3D, NULL, 0, SOLIX_ABI_VOID, 0u)
    SOLIX_EXPORT_NATIVE("raylib::BeginTextureMode", Raylib_BeginTextureMode)
    SOLIX_EXPORT_NATIVE("BeginTextureMode", Raylib_BeginTextureMode)
    SOLIX_EXPORT_NATIVE("raylib::EndTextureMode", Raylib_EndTextureMode)
    SOLIX_EXPORT_NATIVE("EndTextureMode", Raylib_EndTextureMode)
    SOLIX_EXPORT_NATIVE("raylib::BeginShaderMode", Raylib_BeginShaderMode)
    SOLIX_EXPORT_NATIVE("BeginShaderMode", Raylib_BeginShaderMode)
    SOLIX_EXPORT_NATIVE("raylib::EndShaderMode", Raylib_EndShaderMode)
    SOLIX_EXPORT_NATIVE("EndShaderMode", Raylib_EndShaderMode)
    SOLIX_EXPORT_NATIVE("raylib::BeginBlendMode", Raylib_BeginBlendMode)
    SOLIX_EXPORT_NATIVE("BeginBlendMode", Raylib_BeginBlendMode)
    SOLIX_EXPORT_NATIVE("raylib::EndBlendMode", Raylib_EndBlendMode)
    SOLIX_EXPORT_NATIVE("EndBlendMode", Raylib_EndBlendMode)
    SOLIX_EXPORT_NATIVE("raylib::BeginScissorMode", Raylib_BeginScissorMode)
    SOLIX_EXPORT_NATIVE("BeginScissorMode", Raylib_BeginScissorMode)
    SOLIX_EXPORT_NATIVE("raylib::EndScissorMode", Raylib_EndScissorMode)
    SOLIX_EXPORT_NATIVE("EndScissorMode", Raylib_EndScissorMode)
    SOLIX_EXPORT_NATIVE("raylib::BeginVrStereoMode", Raylib_BeginVrStereoMode)
    SOLIX_EXPORT_NATIVE("BeginVrStereoMode", Raylib_BeginVrStereoMode)
    SOLIX_EXPORT_NATIVE("raylib::EndVrStereoMode", Raylib_EndVrStereoMode)
    SOLIX_EXPORT_NATIVE("EndVrStereoMode", Raylib_EndVrStereoMode)
    SOLIX_EXPORT_NATIVE("raylib::LoadVrStereoConfig", Raylib_LoadVrStereoConfig)
    SOLIX_EXPORT_NATIVE("LoadVrStereoConfig", Raylib_LoadVrStereoConfig)
    SOLIX_EXPORT_NATIVE("raylib::UnloadVrStereoConfig", Raylib_UnloadVrStereoConfig)
    SOLIX_EXPORT_NATIVE("UnloadVrStereoConfig", Raylib_UnloadVrStereoConfig)
    SOLIX_EXPORT_NATIVE("raylib::LoadShader", Raylib_LoadShader)
    SOLIX_EXPORT_NATIVE("LoadShader", Raylib_LoadShader)
    SOLIX_EXPORT_NATIVE("raylib::LoadShaderFromMemory", Raylib_LoadShaderFromMemory)
    SOLIX_EXPORT_NATIVE("LoadShaderFromMemory", Raylib_LoadShaderFromMemory)
    SOLIX_EXPORT_NATIVE("raylib::IsShaderValid", Raylib_IsShaderValid)
    SOLIX_EXPORT_NATIVE("IsShaderValid", Raylib_IsShaderValid)
    SOLIX_EXPORT_NATIVE("raylib::GetShaderLocation", Raylib_GetShaderLocation)
    SOLIX_EXPORT_NATIVE("GetShaderLocation", Raylib_GetShaderLocation)
    SOLIX_EXPORT_NATIVE("raylib::GetShaderLocationAttrib", Raylib_GetShaderLocationAttrib)
    SOLIX_EXPORT_NATIVE("GetShaderLocationAttrib", Raylib_GetShaderLocationAttrib)
    SOLIX_EXPORT_NATIVE("raylib::SetShaderValue", Raylib_SetShaderValue)
    SOLIX_EXPORT_NATIVE("SetShaderValue", Raylib_SetShaderValue)
    SOLIX_EXPORT_NATIVE("raylib::SetShaderValueV", Raylib_SetShaderValueV)
    SOLIX_EXPORT_NATIVE("SetShaderValueV", Raylib_SetShaderValueV)
    SOLIX_EXPORT_NATIVE("raylib::SetShaderValueMatrix", Raylib_SetShaderValueMatrix)
    SOLIX_EXPORT_NATIVE("SetShaderValueMatrix", Raylib_SetShaderValueMatrix)
    SOLIX_EXPORT_NATIVE("raylib::SetShaderValueTexture", Raylib_SetShaderValueTexture)
    SOLIX_EXPORT_NATIVE("SetShaderValueTexture", Raylib_SetShaderValueTexture)
    SOLIX_EXPORT_NATIVE("raylib::UnloadShader", Raylib_UnloadShader)
    SOLIX_EXPORT_NATIVE("UnloadShader", Raylib_UnloadShader)
    SOLIX_EXPORT_NATIVE("raylib::GetScreenToWorldRay", Raylib_GetScreenToWorldRay)
    SOLIX_EXPORT_NATIVE("GetScreenToWorldRay", Raylib_GetScreenToWorldRay)
    SOLIX_EXPORT_NATIVE("raylib::GetScreenToWorldRayEx", Raylib_GetScreenToWorldRayEx)
    SOLIX_EXPORT_NATIVE("GetScreenToWorldRayEx", Raylib_GetScreenToWorldRayEx)
    SOLIX_EXPORT_NATIVE("raylib::GetWorldToScreen", Raylib_GetWorldToScreen)
    SOLIX_EXPORT_NATIVE("GetWorldToScreen", Raylib_GetWorldToScreen)
    SOLIX_EXPORT_NATIVE("raylib::GetWorldToScreenEx", Raylib_GetWorldToScreenEx)
    SOLIX_EXPORT_NATIVE("GetWorldToScreenEx", Raylib_GetWorldToScreenEx)
    SOLIX_EXPORT_NATIVE("raylib::GetWorldToScreen2D", Raylib_GetWorldToScreen2D)
    SOLIX_EXPORT_NATIVE("GetWorldToScreen2D", Raylib_GetWorldToScreen2D)
    SOLIX_EXPORT_NATIVE("raylib::GetScreenToWorld2D", Raylib_GetScreenToWorld2D)
    SOLIX_EXPORT_NATIVE("GetScreenToWorld2D", Raylib_GetScreenToWorld2D)
    SOLIX_EXPORT_NATIVE("raylib::GetCameraMatrix", Raylib_GetCameraMatrix)
    SOLIX_EXPORT_NATIVE("GetCameraMatrix", Raylib_GetCameraMatrix)
    SOLIX_EXPORT_NATIVE("raylib::GetCameraMatrix2D", Raylib_GetCameraMatrix2D)
    SOLIX_EXPORT_NATIVE("GetCameraMatrix2D", Raylib_GetCameraMatrix2D)
    SOLIX_EXPORT_NATIVE_ABI("raylib::SetTargetFPS", Raylib_SetTargetFPS, (const void*)SetTargetFPS, p_i32_1, 1, SOLIX_ABI_VOID, 0u)
    SOLIX_EXPORT_NATIVE_ABI("SetTargetFPS", Raylib_SetTargetFPS, (const void*)SetTargetFPS, p_i32_1, 1, SOLIX_ABI_VOID, 0u)
    SOLIX_EXPORT_NATIVE_ABI("raylib::GetFrameTime", Raylib_GetFrameTime, (const void*)GetFrameTime, NULL, 0, SOLIX_ABI_F32, 0u)
    SOLIX_EXPORT_NATIVE_ABI("GetFrameTime", Raylib_GetFrameTime, (const void*)GetFrameTime, NULL, 0, SOLIX_ABI_F32, 0u)
    SOLIX_EXPORT_NATIVE_ABI("raylib::GetTime", Raylib_GetTime, (const void*)GetTime, NULL, 0, SOLIX_ABI_F64, 0u)
    SOLIX_EXPORT_NATIVE_ABI("GetTime", Raylib_GetTime, (const void*)GetTime, NULL, 0, SOLIX_ABI_F64, 0u)
    SOLIX_EXPORT_NATIVE_ABI("raylib::GetFPS", Raylib_GetFPS, (const void*)GetFPS, NULL, 0, SOLIX_ABI_I32, 0u)
    SOLIX_EXPORT_NATIVE_ABI("GetFPS", Raylib_GetFPS, (const void*)GetFPS, NULL, 0, SOLIX_ABI_I32, 0u)
    SOLIX_EXPORT_NATIVE("raylib::SwapScreenBuffer", Raylib_SwapScreenBuffer)
    SOLIX_EXPORT_NATIVE("SwapScreenBuffer", Raylib_SwapScreenBuffer)
    SOLIX_EXPORT_NATIVE("raylib::PollInputEvents", Raylib_PollInputEvents)
    SOLIX_EXPORT_NATIVE("PollInputEvents", Raylib_PollInputEvents)
    SOLIX_EXPORT_NATIVE("raylib::WaitTime", Raylib_WaitTime)
    SOLIX_EXPORT_NATIVE("WaitTime", Raylib_WaitTime)
    SOLIX_EXPORT_NATIVE("raylib::SetRandomSeed", Raylib_SetRandomSeed)
    SOLIX_EXPORT_NATIVE("SetRandomSeed", Raylib_SetRandomSeed)
    SOLIX_EXPORT_NATIVE("raylib::GetRandomValue", Raylib_GetRandomValue)
    SOLIX_EXPORT_NATIVE("GetRandomValue", Raylib_GetRandomValue)
    SOLIX_EXPORT_NATIVE("raylib::LoadRandomSequence", Raylib_LoadRandomSequence)
    SOLIX_EXPORT_NATIVE("LoadRandomSequence", Raylib_LoadRandomSequence)
    SOLIX_EXPORT_NATIVE("raylib::UnloadRandomSequence", Raylib_UnloadRandomSequence)
    SOLIX_EXPORT_NATIVE("UnloadRandomSequence", Raylib_UnloadRandomSequence)
    SOLIX_EXPORT_NATIVE("raylib::TakeScreenshot", Raylib_TakeScreenshot)
    SOLIX_EXPORT_NATIVE("TakeScreenshot", Raylib_TakeScreenshot)
    SOLIX_EXPORT_NATIVE("raylib::SetConfigFlags", Raylib_SetConfigFlags)
    SOLIX_EXPORT_NATIVE("SetConfigFlags", Raylib_SetConfigFlags)
    SOLIX_EXPORT_NATIVE("raylib::OpenURL", Raylib_OpenURL)
    SOLIX_EXPORT_NATIVE("OpenURL", Raylib_OpenURL)
    SOLIX_EXPORT_NATIVE("raylib::SetTraceLogLevel", Raylib_SetTraceLogLevel)
    SOLIX_EXPORT_NATIVE("SetTraceLogLevel", Raylib_SetTraceLogLevel)
    SOLIX_EXPORT_NATIVE("raylib::TraceLog", Raylib_TraceLog)
    SOLIX_EXPORT_NATIVE("TraceLog", Raylib_TraceLog)
    SOLIX_EXPORT_NATIVE("raylib::SetTraceLogCallback", Raylib_SetTraceLogCallback)
    SOLIX_EXPORT_NATIVE("SetTraceLogCallback", Raylib_SetTraceLogCallback)
    SOLIX_EXPORT_NATIVE("raylib::MemAlloc", Raylib_MemAlloc)
    SOLIX_EXPORT_NATIVE("MemAlloc", Raylib_MemAlloc)
    SOLIX_EXPORT_NATIVE("raylib::MemRealloc", Raylib_MemRealloc)
    SOLIX_EXPORT_NATIVE("MemRealloc", Raylib_MemRealloc)
    SOLIX_EXPORT_NATIVE("raylib::MemFree", Raylib_MemFree)
    SOLIX_EXPORT_NATIVE("MemFree", Raylib_MemFree)
    SOLIX_EXPORT_NATIVE("raylib::LoadFileData", Raylib_LoadFileData)
    SOLIX_EXPORT_NATIVE("LoadFileData", Raylib_LoadFileData)
    SOLIX_EXPORT_NATIVE("raylib::UnloadFileData", Raylib_UnloadFileData)
    SOLIX_EXPORT_NATIVE("UnloadFileData", Raylib_UnloadFileData)
    SOLIX_EXPORT_NATIVE("raylib::SaveFileData", Raylib_SaveFileData)
    SOLIX_EXPORT_NATIVE("SaveFileData", Raylib_SaveFileData)
    SOLIX_EXPORT_NATIVE("raylib::ExportDataAsCode", Raylib_ExportDataAsCode)
    SOLIX_EXPORT_NATIVE("ExportDataAsCode", Raylib_ExportDataAsCode)
    SOLIX_EXPORT_NATIVE("raylib::LoadFileText", Raylib_LoadFileText)
    SOLIX_EXPORT_NATIVE("LoadFileText", Raylib_LoadFileText)
    SOLIX_EXPORT_NATIVE("raylib::UnloadFileText", Raylib_UnloadFileText)
    SOLIX_EXPORT_NATIVE("UnloadFileText", Raylib_UnloadFileText)
    SOLIX_EXPORT_NATIVE("raylib::SaveFileText", Raylib_SaveFileText)
    SOLIX_EXPORT_NATIVE("SaveFileText", Raylib_SaveFileText)
    SOLIX_EXPORT_NATIVE("raylib::SetLoadFileDataCallback", Raylib_SetLoadFileDataCallback)
    SOLIX_EXPORT_NATIVE("SetLoadFileDataCallback", Raylib_SetLoadFileDataCallback)
    SOLIX_EXPORT_NATIVE("raylib::SetSaveFileDataCallback", Raylib_SetSaveFileDataCallback)
    SOLIX_EXPORT_NATIVE("SetSaveFileDataCallback", Raylib_SetSaveFileDataCallback)
    SOLIX_EXPORT_NATIVE("raylib::SetLoadFileTextCallback", Raylib_SetLoadFileTextCallback)
    SOLIX_EXPORT_NATIVE("SetLoadFileTextCallback", Raylib_SetLoadFileTextCallback)
    SOLIX_EXPORT_NATIVE("raylib::SetSaveFileTextCallback", Raylib_SetSaveFileTextCallback)
    SOLIX_EXPORT_NATIVE("SetSaveFileTextCallback", Raylib_SetSaveFileTextCallback)
    SOLIX_EXPORT_NATIVE("raylib::FileRename", Raylib_FileRename)
    SOLIX_EXPORT_NATIVE("FileRename", Raylib_FileRename)
    SOLIX_EXPORT_NATIVE("raylib::FileRemove", Raylib_FileRemove)
    SOLIX_EXPORT_NATIVE("FileRemove", Raylib_FileRemove)
    SOLIX_EXPORT_NATIVE("raylib::FileCopy", Raylib_FileCopy)
    SOLIX_EXPORT_NATIVE("FileCopy", Raylib_FileCopy)
    SOLIX_EXPORT_NATIVE("raylib::FileMove", Raylib_FileMove)
    SOLIX_EXPORT_NATIVE("FileMove", Raylib_FileMove)
    SOLIX_EXPORT_NATIVE("raylib::FileTextReplace", Raylib_FileTextReplace)
    SOLIX_EXPORT_NATIVE("FileTextReplace", Raylib_FileTextReplace)
    SOLIX_EXPORT_NATIVE("raylib::FileTextFindIndex", Raylib_FileTextFindIndex)
    SOLIX_EXPORT_NATIVE("FileTextFindIndex", Raylib_FileTextFindIndex)
    SOLIX_EXPORT_NATIVE("raylib::FileExists", Raylib_FileExists)
    SOLIX_EXPORT_NATIVE("FileExists", Raylib_FileExists)
    SOLIX_EXPORT_NATIVE("raylib::DirectoryExists", Raylib_DirectoryExists)
    SOLIX_EXPORT_NATIVE("DirectoryExists", Raylib_DirectoryExists)
    SOLIX_EXPORT_NATIVE("raylib::IsFileExtension", Raylib_IsFileExtension)
    SOLIX_EXPORT_NATIVE("IsFileExtension", Raylib_IsFileExtension)
    SOLIX_EXPORT_NATIVE("raylib::IsFileHidden", Raylib_IsFileHidden)
    SOLIX_EXPORT_NATIVE("IsFileHidden", Raylib_IsFileHidden)
    SOLIX_EXPORT_NATIVE("raylib::GetFileLength", Raylib_GetFileLength)
    SOLIX_EXPORT_NATIVE("GetFileLength", Raylib_GetFileLength)
    SOLIX_EXPORT_NATIVE("raylib::GetFileModTime", Raylib_GetFileModTime)
    SOLIX_EXPORT_NATIVE("GetFileModTime", Raylib_GetFileModTime)
    SOLIX_EXPORT_NATIVE("raylib::GetFileExtension", Raylib_GetFileExtension)
    SOLIX_EXPORT_NATIVE("GetFileExtension", Raylib_GetFileExtension)
    SOLIX_EXPORT_NATIVE("raylib::GetFileName", Raylib_GetFileName)
    SOLIX_EXPORT_NATIVE("GetFileName", Raylib_GetFileName)
    SOLIX_EXPORT_NATIVE("raylib::GetFileNameWithoutExt", Raylib_GetFileNameWithoutExt)
    SOLIX_EXPORT_NATIVE("GetFileNameWithoutExt", Raylib_GetFileNameWithoutExt)
    SOLIX_EXPORT_NATIVE("raylib::GetDirectoryPath", Raylib_GetDirectoryPath)
    SOLIX_EXPORT_NATIVE("GetDirectoryPath", Raylib_GetDirectoryPath)
    SOLIX_EXPORT_NATIVE("raylib::GetPrevDirectoryPath", Raylib_GetPrevDirectoryPath)
    SOLIX_EXPORT_NATIVE("GetPrevDirectoryPath", Raylib_GetPrevDirectoryPath)
    SOLIX_EXPORT_NATIVE("raylib::GetWorkingDirectory", Raylib_GetWorkingDirectory)
    SOLIX_EXPORT_NATIVE("GetWorkingDirectory", Raylib_GetWorkingDirectory)
    SOLIX_EXPORT_NATIVE("raylib::GetApplicationDirectory", Raylib_GetApplicationDirectory)
    SOLIX_EXPORT_NATIVE("GetApplicationDirectory", Raylib_GetApplicationDirectory)
    SOLIX_EXPORT_NATIVE("raylib::MakeDirectory", Raylib_MakeDirectory)
    SOLIX_EXPORT_NATIVE("MakeDirectory", Raylib_MakeDirectory)
    SOLIX_EXPORT_NATIVE("raylib::ChangeDirectory", Raylib_ChangeDirectory)
    SOLIX_EXPORT_NATIVE("ChangeDirectory", Raylib_ChangeDirectory)
    SOLIX_EXPORT_NATIVE("raylib::IsPathFile", Raylib_IsPathFile)
    SOLIX_EXPORT_NATIVE("IsPathFile", Raylib_IsPathFile)
    SOLIX_EXPORT_NATIVE("raylib::IsPathDirectory", Raylib_IsPathDirectory)
    SOLIX_EXPORT_NATIVE("IsPathDirectory", Raylib_IsPathDirectory)
    SOLIX_EXPORT_NATIVE("raylib::IsPathAbsolute", Raylib_IsPathAbsolute)
    SOLIX_EXPORT_NATIVE("IsPathAbsolute", Raylib_IsPathAbsolute)
    SOLIX_EXPORT_NATIVE("raylib::IsFileNameValid", Raylib_IsFileNameValid)
    SOLIX_EXPORT_NATIVE("IsFileNameValid", Raylib_IsFileNameValid)
    SOLIX_EXPORT_NATIVE("raylib::LoadDirectoryFiles", Raylib_LoadDirectoryFiles)
    SOLIX_EXPORT_NATIVE("LoadDirectoryFiles", Raylib_LoadDirectoryFiles)
    SOLIX_EXPORT_NATIVE("raylib::LoadDirectoryFilesEx", Raylib_LoadDirectoryFilesEx)
    SOLIX_EXPORT_NATIVE("LoadDirectoryFilesEx", Raylib_LoadDirectoryFilesEx)
    SOLIX_EXPORT_NATIVE("raylib::UnloadDirectoryFiles", Raylib_UnloadDirectoryFiles)
    SOLIX_EXPORT_NATIVE("UnloadDirectoryFiles", Raylib_UnloadDirectoryFiles)
    SOLIX_EXPORT_NATIVE("raylib::IsFileDropped", Raylib_IsFileDropped)
    SOLIX_EXPORT_NATIVE("IsFileDropped", Raylib_IsFileDropped)
    SOLIX_EXPORT_NATIVE("raylib::LoadDroppedFiles", Raylib_LoadDroppedFiles)
    SOLIX_EXPORT_NATIVE("LoadDroppedFiles", Raylib_LoadDroppedFiles)
    SOLIX_EXPORT_NATIVE("raylib::UnloadDroppedFiles", Raylib_UnloadDroppedFiles)
    SOLIX_EXPORT_NATIVE("UnloadDroppedFiles", Raylib_UnloadDroppedFiles)
    SOLIX_EXPORT_NATIVE("raylib::GetDirectoryFileCount", Raylib_GetDirectoryFileCount)
    SOLIX_EXPORT_NATIVE("GetDirectoryFileCount", Raylib_GetDirectoryFileCount)
    SOLIX_EXPORT_NATIVE("raylib::GetDirectoryFileCountEx", Raylib_GetDirectoryFileCountEx)
    SOLIX_EXPORT_NATIVE("GetDirectoryFileCountEx", Raylib_GetDirectoryFileCountEx)
    SOLIX_EXPORT_NATIVE("raylib::CompressData", Raylib_CompressData)
    SOLIX_EXPORT_NATIVE("CompressData", Raylib_CompressData)
    SOLIX_EXPORT_NATIVE("raylib::DecompressData", Raylib_DecompressData)
    SOLIX_EXPORT_NATIVE("DecompressData", Raylib_DecompressData)
    SOLIX_EXPORT_NATIVE("raylib::EncodeDataBase64", Raylib_EncodeDataBase64)
    SOLIX_EXPORT_NATIVE("EncodeDataBase64", Raylib_EncodeDataBase64)
    SOLIX_EXPORT_NATIVE("raylib::DecodeDataBase64", Raylib_DecodeDataBase64)
    SOLIX_EXPORT_NATIVE("DecodeDataBase64", Raylib_DecodeDataBase64)
    SOLIX_EXPORT_NATIVE("raylib::ComputeCRC32", Raylib_ComputeCRC32)
    SOLIX_EXPORT_NATIVE("ComputeCRC32", Raylib_ComputeCRC32)
    SOLIX_EXPORT_NATIVE("raylib::ComputeMD5", Raylib_ComputeMD5)
    SOLIX_EXPORT_NATIVE("ComputeMD5", Raylib_ComputeMD5)
    SOLIX_EXPORT_NATIVE("raylib::ComputeSHA1", Raylib_ComputeSHA1)
    SOLIX_EXPORT_NATIVE("ComputeSHA1", Raylib_ComputeSHA1)
    SOLIX_EXPORT_NATIVE("raylib::ComputeSHA256", Raylib_ComputeSHA256)
    SOLIX_EXPORT_NATIVE("ComputeSHA256", Raylib_ComputeSHA256)
    SOLIX_EXPORT_NATIVE("raylib::LoadAutomationEventList", Raylib_LoadAutomationEventList)
    SOLIX_EXPORT_NATIVE("LoadAutomationEventList", Raylib_LoadAutomationEventList)
    SOLIX_EXPORT_NATIVE("raylib::UnloadAutomationEventList", Raylib_UnloadAutomationEventList)
    SOLIX_EXPORT_NATIVE("UnloadAutomationEventList", Raylib_UnloadAutomationEventList)
    SOLIX_EXPORT_NATIVE("raylib::ExportAutomationEventList", Raylib_ExportAutomationEventList)
    SOLIX_EXPORT_NATIVE("ExportAutomationEventList", Raylib_ExportAutomationEventList)
    SOLIX_EXPORT_NATIVE("raylib::SetAutomationEventList", Raylib_SetAutomationEventList)
    SOLIX_EXPORT_NATIVE("SetAutomationEventList", Raylib_SetAutomationEventList)
    SOLIX_EXPORT_NATIVE("raylib::SetAutomationEventBaseFrame", Raylib_SetAutomationEventBaseFrame)
    SOLIX_EXPORT_NATIVE("SetAutomationEventBaseFrame", Raylib_SetAutomationEventBaseFrame)
    SOLIX_EXPORT_NATIVE("raylib::StartAutomationEventRecording", Raylib_StartAutomationEventRecording)
    SOLIX_EXPORT_NATIVE("StartAutomationEventRecording", Raylib_StartAutomationEventRecording)
    SOLIX_EXPORT_NATIVE("raylib::StopAutomationEventRecording", Raylib_StopAutomationEventRecording)
    SOLIX_EXPORT_NATIVE("StopAutomationEventRecording", Raylib_StopAutomationEventRecording)
    SOLIX_EXPORT_NATIVE("raylib::PlayAutomationEvent", Raylib_PlayAutomationEvent)
    SOLIX_EXPORT_NATIVE("PlayAutomationEvent", Raylib_PlayAutomationEvent)
    SOLIX_EXPORT_NATIVE_ABI("raylib::IsKeyPressed", Raylib_IsKeyPressed, (const void*)IsKeyPressed, p_i32_1, 1, SOLIX_ABI_BOOL, 0u)
    SOLIX_EXPORT_NATIVE_ABI("IsKeyPressed", Raylib_IsKeyPressed, (const void*)IsKeyPressed, p_i32_1, 1, SOLIX_ABI_BOOL, 0u)
    SOLIX_EXPORT_NATIVE("raylib::IsKeyPressedRepeat", Raylib_IsKeyPressedRepeat)
    SOLIX_EXPORT_NATIVE("IsKeyPressedRepeat", Raylib_IsKeyPressedRepeat)
    SOLIX_EXPORT_NATIVE_ABI("raylib::IsKeyDown", Raylib_IsKeyDown, (const void*)IsKeyDown, p_i32_1, 1, SOLIX_ABI_BOOL, 0u)
    SOLIX_EXPORT_NATIVE_ABI("IsKeyDown", Raylib_IsKeyDown, (const void*)IsKeyDown, p_i32_1, 1, SOLIX_ABI_BOOL, 0u)
    SOLIX_EXPORT_NATIVE_ABI("raylib::IsKeyReleased", Raylib_IsKeyReleased, (const void*)IsKeyReleased, p_i32_1, 1, SOLIX_ABI_BOOL, 0u)
    SOLIX_EXPORT_NATIVE_ABI("IsKeyReleased", Raylib_IsKeyReleased, (const void*)IsKeyReleased, p_i32_1, 1, SOLIX_ABI_BOOL, 0u)
    SOLIX_EXPORT_NATIVE("raylib::IsKeyUp", Raylib_IsKeyUp)
    SOLIX_EXPORT_NATIVE("IsKeyUp", Raylib_IsKeyUp)
    SOLIX_EXPORT_NATIVE("raylib::GetKeyPressed", Raylib_GetKeyPressed)
    SOLIX_EXPORT_NATIVE("GetKeyPressed", Raylib_GetKeyPressed)
    SOLIX_EXPORT_NATIVE("raylib::GetCharPressed", Raylib_GetCharPressed)
    SOLIX_EXPORT_NATIVE("GetCharPressed", Raylib_GetCharPressed)
    SOLIX_EXPORT_NATIVE("raylib::GetKeyName", Raylib_GetKeyName)
    SOLIX_EXPORT_NATIVE("GetKeyName", Raylib_GetKeyName)
    SOLIX_EXPORT_NATIVE("raylib::SetExitKey", Raylib_SetExitKey)
    SOLIX_EXPORT_NATIVE("SetExitKey", Raylib_SetExitKey)
    SOLIX_EXPORT_NATIVE("raylib::IsGamepadAvailable", Raylib_IsGamepadAvailable)
    SOLIX_EXPORT_NATIVE("IsGamepadAvailable", Raylib_IsGamepadAvailable)
    SOLIX_EXPORT_NATIVE("raylib::GetGamepadName", Raylib_GetGamepadName)
    SOLIX_EXPORT_NATIVE("GetGamepadName", Raylib_GetGamepadName)
    SOLIX_EXPORT_NATIVE("raylib::IsGamepadButtonPressed", Raylib_IsGamepadButtonPressed)
    SOLIX_EXPORT_NATIVE("IsGamepadButtonPressed", Raylib_IsGamepadButtonPressed)
    SOLIX_EXPORT_NATIVE("raylib::IsGamepadButtonDown", Raylib_IsGamepadButtonDown)
    SOLIX_EXPORT_NATIVE("IsGamepadButtonDown", Raylib_IsGamepadButtonDown)
    SOLIX_EXPORT_NATIVE("raylib::IsGamepadButtonReleased", Raylib_IsGamepadButtonReleased)
    SOLIX_EXPORT_NATIVE("IsGamepadButtonReleased", Raylib_IsGamepadButtonReleased)
    SOLIX_EXPORT_NATIVE("raylib::IsGamepadButtonUp", Raylib_IsGamepadButtonUp)
    SOLIX_EXPORT_NATIVE("IsGamepadButtonUp", Raylib_IsGamepadButtonUp)
    SOLIX_EXPORT_NATIVE("raylib::GetGamepadButtonPressed", Raylib_GetGamepadButtonPressed)
    SOLIX_EXPORT_NATIVE("GetGamepadButtonPressed", Raylib_GetGamepadButtonPressed)
    SOLIX_EXPORT_NATIVE("raylib::GetGamepadAxisCount", Raylib_GetGamepadAxisCount)
    SOLIX_EXPORT_NATIVE("GetGamepadAxisCount", Raylib_GetGamepadAxisCount)
    SOLIX_EXPORT_NATIVE("raylib::GetGamepadAxisMovement", Raylib_GetGamepadAxisMovement)
    SOLIX_EXPORT_NATIVE("GetGamepadAxisMovement", Raylib_GetGamepadAxisMovement)
    SOLIX_EXPORT_NATIVE("raylib::SetGamepadMappings", Raylib_SetGamepadMappings)
    SOLIX_EXPORT_NATIVE("SetGamepadMappings", Raylib_SetGamepadMappings)
    SOLIX_EXPORT_NATIVE("raylib::SetGamepadVibration", Raylib_SetGamepadVibration)
    SOLIX_EXPORT_NATIVE("SetGamepadVibration", Raylib_SetGamepadVibration)
    SOLIX_EXPORT_NATIVE_ABI("raylib::IsMouseButtonPressed", Raylib_IsMouseButtonPressed, (const void*)IsMouseButtonPressed, p_i32_1, 1, SOLIX_ABI_BOOL, 0u)
    SOLIX_EXPORT_NATIVE_ABI("IsMouseButtonPressed", Raylib_IsMouseButtonPressed, (const void*)IsMouseButtonPressed, p_i32_1, 1, SOLIX_ABI_BOOL, 0u)
    SOLIX_EXPORT_NATIVE_ABI("raylib::IsMouseButtonDown", Raylib_IsMouseButtonDown, (const void*)IsMouseButtonDown, p_i32_1, 1, SOLIX_ABI_BOOL, 0u)
    SOLIX_EXPORT_NATIVE_ABI("IsMouseButtonDown", Raylib_IsMouseButtonDown, (const void*)IsMouseButtonDown, p_i32_1, 1, SOLIX_ABI_BOOL, 0u)
    SOLIX_EXPORT_NATIVE("raylib::IsMouseButtonReleased", Raylib_IsMouseButtonReleased)
    SOLIX_EXPORT_NATIVE("IsMouseButtonReleased", Raylib_IsMouseButtonReleased)
    SOLIX_EXPORT_NATIVE("raylib::IsMouseButtonUp", Raylib_IsMouseButtonUp)
    SOLIX_EXPORT_NATIVE("IsMouseButtonUp", Raylib_IsMouseButtonUp)
    SOLIX_EXPORT_NATIVE_ABI("raylib::GetMouseX", Raylib_GetMouseX, (const void*)GetMouseX, NULL, 0, SOLIX_ABI_I32, 0u)
    SOLIX_EXPORT_NATIVE_ABI("GetMouseX", Raylib_GetMouseX, (const void*)GetMouseX, NULL, 0, SOLIX_ABI_I32, 0u)
    SOLIX_EXPORT_NATIVE_ABI("raylib::GetMouseY", Raylib_GetMouseY, (const void*)GetMouseY, NULL, 0, SOLIX_ABI_I32, 0u)
    SOLIX_EXPORT_NATIVE_ABI("GetMouseY", Raylib_GetMouseY, (const void*)GetMouseY, NULL, 0, SOLIX_ABI_I32, 0u)
    SOLIX_EXPORT_NATIVE("raylib::GetMousePosition", Raylib_GetMousePosition)
    SOLIX_EXPORT_NATIVE("GetMousePosition", Raylib_GetMousePosition)
    SOLIX_EXPORT_NATIVE("raylib::GetMouseDelta", Raylib_GetMouseDelta)
    SOLIX_EXPORT_NATIVE("GetMouseDelta", Raylib_GetMouseDelta)
    SOLIX_EXPORT_NATIVE("raylib::SetMousePosition", Raylib_SetMousePosition)
    SOLIX_EXPORT_NATIVE("SetMousePosition", Raylib_SetMousePosition)
    SOLIX_EXPORT_NATIVE("raylib::SetMouseOffset", Raylib_SetMouseOffset)
    SOLIX_EXPORT_NATIVE("SetMouseOffset", Raylib_SetMouseOffset)
    SOLIX_EXPORT_NATIVE("raylib::SetMouseScale", Raylib_SetMouseScale)
    SOLIX_EXPORT_NATIVE("SetMouseScale", Raylib_SetMouseScale)
    SOLIX_EXPORT_NATIVE_ABI("raylib::GetMouseWheelMove", Raylib_GetMouseWheelMove, (const void*)GetMouseWheelMove, NULL, 0, SOLIX_ABI_F32, 0u)
    SOLIX_EXPORT_NATIVE_ABI("GetMouseWheelMove", Raylib_GetMouseWheelMove, (const void*)GetMouseWheelMove, NULL, 0, SOLIX_ABI_F32, 0u)
    SOLIX_EXPORT_NATIVE("raylib::GetMouseWheelMoveV", Raylib_GetMouseWheelMoveV)
    SOLIX_EXPORT_NATIVE("GetMouseWheelMoveV", Raylib_GetMouseWheelMoveV)
    SOLIX_EXPORT_NATIVE("raylib::SetMouseCursor", Raylib_SetMouseCursor)
    SOLIX_EXPORT_NATIVE("SetMouseCursor", Raylib_SetMouseCursor)
    SOLIX_EXPORT_NATIVE("raylib::GetTouchX", Raylib_GetTouchX)
    SOLIX_EXPORT_NATIVE("GetTouchX", Raylib_GetTouchX)
    SOLIX_EXPORT_NATIVE("raylib::GetTouchY", Raylib_GetTouchY)
    SOLIX_EXPORT_NATIVE("GetTouchY", Raylib_GetTouchY)
    SOLIX_EXPORT_NATIVE("raylib::GetTouchPosition", Raylib_GetTouchPosition)
    SOLIX_EXPORT_NATIVE("GetTouchPosition", Raylib_GetTouchPosition)
    SOLIX_EXPORT_NATIVE("raylib::GetTouchPointId", Raylib_GetTouchPointId)
    SOLIX_EXPORT_NATIVE("GetTouchPointId", Raylib_GetTouchPointId)
    SOLIX_EXPORT_NATIVE("raylib::GetTouchPointCount", Raylib_GetTouchPointCount)
    SOLIX_EXPORT_NATIVE("GetTouchPointCount", Raylib_GetTouchPointCount)
    SOLIX_EXPORT_NATIVE("raylib::SetGesturesEnabled", Raylib_SetGesturesEnabled)
    SOLIX_EXPORT_NATIVE("SetGesturesEnabled", Raylib_SetGesturesEnabled)
    SOLIX_EXPORT_NATIVE("raylib::IsGestureDetected", Raylib_IsGestureDetected)
    SOLIX_EXPORT_NATIVE("IsGestureDetected", Raylib_IsGestureDetected)
    SOLIX_EXPORT_NATIVE("raylib::GetGestureDetected", Raylib_GetGestureDetected)
    SOLIX_EXPORT_NATIVE("GetGestureDetected", Raylib_GetGestureDetected)
    SOLIX_EXPORT_NATIVE("raylib::GetGestureHoldDuration", Raylib_GetGestureHoldDuration)
    SOLIX_EXPORT_NATIVE("GetGestureHoldDuration", Raylib_GetGestureHoldDuration)
    SOLIX_EXPORT_NATIVE("raylib::GetGestureDragVector", Raylib_GetGestureDragVector)
    SOLIX_EXPORT_NATIVE("GetGestureDragVector", Raylib_GetGestureDragVector)
    SOLIX_EXPORT_NATIVE("raylib::GetGestureDragAngle", Raylib_GetGestureDragAngle)
    SOLIX_EXPORT_NATIVE("GetGestureDragAngle", Raylib_GetGestureDragAngle)
    SOLIX_EXPORT_NATIVE("raylib::GetGesturePinchVector", Raylib_GetGesturePinchVector)
    SOLIX_EXPORT_NATIVE("GetGesturePinchVector", Raylib_GetGesturePinchVector)
    SOLIX_EXPORT_NATIVE("raylib::GetGesturePinchAngle", Raylib_GetGesturePinchAngle)
    SOLIX_EXPORT_NATIVE("GetGesturePinchAngle", Raylib_GetGesturePinchAngle)
    SOLIX_EXPORT_NATIVE("raylib::UpdateCamera", Raylib_UpdateCamera)
    SOLIX_EXPORT_NATIVE("UpdateCamera", Raylib_UpdateCamera)
    SOLIX_EXPORT_NATIVE("raylib::UpdateCameraPro", Raylib_UpdateCameraPro)
    SOLIX_EXPORT_NATIVE("UpdateCameraPro", Raylib_UpdateCameraPro)
    SOLIX_EXPORT_NATIVE("raylib::SetShapesTexture", Raylib_SetShapesTexture)
    SOLIX_EXPORT_NATIVE("SetShapesTexture", Raylib_SetShapesTexture)
    SOLIX_EXPORT_NATIVE("raylib::GetShapesTexture", Raylib_GetShapesTexture)
    SOLIX_EXPORT_NATIVE("GetShapesTexture", Raylib_GetShapesTexture)
    SOLIX_EXPORT_NATIVE("raylib::GetShapesTextureRectangle", Raylib_GetShapesTextureRectangle)
    SOLIX_EXPORT_NATIVE("GetShapesTextureRectangle", Raylib_GetShapesTextureRectangle)
    SOLIX_EXPORT_NATIVE("raylib::DrawPixel", Raylib_DrawPixel)
    SOLIX_EXPORT_NATIVE("DrawPixel", Raylib_DrawPixel)
    SOLIX_EXPORT_NATIVE("raylib::DrawPixelV", Raylib_DrawPixelV)
    SOLIX_EXPORT_NATIVE("DrawPixelV", Raylib_DrawPixelV)
    SOLIX_EXPORT_NATIVE("raylib::DrawLine", Raylib_DrawLine)
    SOLIX_EXPORT_NATIVE("DrawLine", Raylib_DrawLine)
    SOLIX_EXPORT_NATIVE("raylib::DrawLineV", Raylib_DrawLineV)
    SOLIX_EXPORT_NATIVE("DrawLineV", Raylib_DrawLineV)
    SOLIX_EXPORT_NATIVE("raylib::DrawLineEx", Raylib_DrawLineEx)
    SOLIX_EXPORT_NATIVE("DrawLineEx", Raylib_DrawLineEx)
    SOLIX_EXPORT_NATIVE("raylib::DrawLineStrip", Raylib_DrawLineStrip)
    SOLIX_EXPORT_NATIVE("DrawLineStrip", Raylib_DrawLineStrip)
    SOLIX_EXPORT_NATIVE("raylib::DrawLineBezier", Raylib_DrawLineBezier)
    SOLIX_EXPORT_NATIVE("DrawLineBezier", Raylib_DrawLineBezier)
    SOLIX_EXPORT_NATIVE("raylib::DrawLineDashed", Raylib_DrawLineDashed)
    SOLIX_EXPORT_NATIVE("DrawLineDashed", Raylib_DrawLineDashed)
    SOLIX_EXPORT_NATIVE("raylib::DrawTriangle", Raylib_DrawTriangle)
    SOLIX_EXPORT_NATIVE("DrawTriangle", Raylib_DrawTriangle)
    SOLIX_EXPORT_NATIVE("raylib::DrawTriangleGradient", Raylib_DrawTriangleGradient)
    SOLIX_EXPORT_NATIVE("DrawTriangleGradient", Raylib_DrawTriangleGradient)
    SOLIX_EXPORT_NATIVE("raylib::DrawTriangleLines", Raylib_DrawTriangleLines)
    SOLIX_EXPORT_NATIVE("DrawTriangleLines", Raylib_DrawTriangleLines)
    SOLIX_EXPORT_NATIVE("raylib::DrawTriangleLinesEx", Raylib_DrawTriangleLinesEx)
    SOLIX_EXPORT_NATIVE("DrawTriangleLinesEx", Raylib_DrawTriangleLinesEx)
    SOLIX_EXPORT_NATIVE("raylib::DrawTriangleFan", Raylib_DrawTriangleFan)
    SOLIX_EXPORT_NATIVE("DrawTriangleFan", Raylib_DrawTriangleFan)
    SOLIX_EXPORT_NATIVE("raylib::DrawTriangleStrip", Raylib_DrawTriangleStrip)
    SOLIX_EXPORT_NATIVE("DrawTriangleStrip", Raylib_DrawTriangleStrip)
    SOLIX_EXPORT_NATIVE("raylib::DrawRectangle", Raylib_DrawRectangle)
    SOLIX_EXPORT_NATIVE("DrawRectangle", Raylib_DrawRectangle)
    SOLIX_EXPORT_NATIVE("raylib::DrawRectangleV", Raylib_DrawRectangleV)
    SOLIX_EXPORT_NATIVE("DrawRectangleV", Raylib_DrawRectangleV)
    SOLIX_EXPORT_NATIVE("raylib::DrawRectangleRec", Raylib_DrawRectangleRec)
    SOLIX_EXPORT_NATIVE("DrawRectangleRec", Raylib_DrawRectangleRec)
    SOLIX_EXPORT_NATIVE("raylib::DrawRectanglePro", Raylib_DrawRectanglePro)
    SOLIX_EXPORT_NATIVE("DrawRectanglePro", Raylib_DrawRectanglePro)
    SOLIX_EXPORT_NATIVE("raylib::DrawRectangleGradientV", Raylib_DrawRectangleGradientV)
    SOLIX_EXPORT_NATIVE("DrawRectangleGradientV", Raylib_DrawRectangleGradientV)
    SOLIX_EXPORT_NATIVE("raylib::DrawRectangleGradientH", Raylib_DrawRectangleGradientH)
    SOLIX_EXPORT_NATIVE("DrawRectangleGradientH", Raylib_DrawRectangleGradientH)
    SOLIX_EXPORT_NATIVE("raylib::DrawRectangleGradientEx", Raylib_DrawRectangleGradientEx)
    SOLIX_EXPORT_NATIVE("DrawRectangleGradientEx", Raylib_DrawRectangleGradientEx)
    SOLIX_EXPORT_NATIVE("raylib::DrawRectangleLines", Raylib_DrawRectangleLines)
    SOLIX_EXPORT_NATIVE("DrawRectangleLines", Raylib_DrawRectangleLines)
    SOLIX_EXPORT_NATIVE("raylib::DrawRectangleLinesEx", Raylib_DrawRectangleLinesEx)
    SOLIX_EXPORT_NATIVE("DrawRectangleLinesEx", Raylib_DrawRectangleLinesEx)
    SOLIX_EXPORT_NATIVE("raylib::DrawRectangleRounded", Raylib_DrawRectangleRounded)
    SOLIX_EXPORT_NATIVE("DrawRectangleRounded", Raylib_DrawRectangleRounded)
    SOLIX_EXPORT_NATIVE("raylib::DrawRectangleRoundedLines", Raylib_DrawRectangleRoundedLines)
    SOLIX_EXPORT_NATIVE("DrawRectangleRoundedLines", Raylib_DrawRectangleRoundedLines)
    SOLIX_EXPORT_NATIVE("raylib::DrawRectangleRoundedLinesEx", Raylib_DrawRectangleRoundedLinesEx)
    SOLIX_EXPORT_NATIVE("DrawRectangleRoundedLinesEx", Raylib_DrawRectangleRoundedLinesEx)
    SOLIX_EXPORT_NATIVE("raylib::DrawPoly", Raylib_DrawPoly)
    SOLIX_EXPORT_NATIVE("DrawPoly", Raylib_DrawPoly)
    SOLIX_EXPORT_NATIVE("raylib::DrawPolyLines", Raylib_DrawPolyLines)
    SOLIX_EXPORT_NATIVE("DrawPolyLines", Raylib_DrawPolyLines)
    SOLIX_EXPORT_NATIVE("raylib::DrawPolyLinesEx", Raylib_DrawPolyLinesEx)
    SOLIX_EXPORT_NATIVE("DrawPolyLinesEx", Raylib_DrawPolyLinesEx)
    SOLIX_EXPORT_NATIVE("raylib::DrawCircle", Raylib_DrawCircle)
    SOLIX_EXPORT_NATIVE("DrawCircle", Raylib_DrawCircle)
    SOLIX_EXPORT_NATIVE("raylib::DrawCircleV", Raylib_DrawCircleV)
    SOLIX_EXPORT_NATIVE("DrawCircleV", Raylib_DrawCircleV)
    SOLIX_EXPORT_NATIVE("raylib::DrawCircleGradient", Raylib_DrawCircleGradient)
    SOLIX_EXPORT_NATIVE("DrawCircleGradient", Raylib_DrawCircleGradient)
    SOLIX_EXPORT_NATIVE("raylib::DrawCircleSector", Raylib_DrawCircleSector)
    SOLIX_EXPORT_NATIVE("DrawCircleSector", Raylib_DrawCircleSector)
    SOLIX_EXPORT_NATIVE("raylib::DrawCircleSectorLines", Raylib_DrawCircleSectorLines)
    SOLIX_EXPORT_NATIVE("DrawCircleSectorLines", Raylib_DrawCircleSectorLines)
    SOLIX_EXPORT_NATIVE("raylib::DrawCircleSectorLinesEx", Raylib_DrawCircleSectorLinesEx)
    SOLIX_EXPORT_NATIVE("DrawCircleSectorLinesEx", Raylib_DrawCircleSectorLinesEx)
    SOLIX_EXPORT_NATIVE("raylib::DrawCircleLines", Raylib_DrawCircleLines)
    SOLIX_EXPORT_NATIVE("DrawCircleLines", Raylib_DrawCircleLines)
    SOLIX_EXPORT_NATIVE("raylib::DrawCircleLinesV", Raylib_DrawCircleLinesV)
    SOLIX_EXPORT_NATIVE("DrawCircleLinesV", Raylib_DrawCircleLinesV)
    SOLIX_EXPORT_NATIVE("raylib::DrawCircleLinesEx", Raylib_DrawCircleLinesEx)
    SOLIX_EXPORT_NATIVE("DrawCircleLinesEx", Raylib_DrawCircleLinesEx)
    SOLIX_EXPORT_NATIVE("raylib::DrawEllipse", Raylib_DrawEllipse)
    SOLIX_EXPORT_NATIVE("DrawEllipse", Raylib_DrawEllipse)
    SOLIX_EXPORT_NATIVE("raylib::DrawEllipseV", Raylib_DrawEllipseV)
    SOLIX_EXPORT_NATIVE("DrawEllipseV", Raylib_DrawEllipseV)
    SOLIX_EXPORT_NATIVE("raylib::DrawEllipseLines", Raylib_DrawEllipseLines)
    SOLIX_EXPORT_NATIVE("DrawEllipseLines", Raylib_DrawEllipseLines)
    SOLIX_EXPORT_NATIVE("raylib::DrawEllipseLinesV", Raylib_DrawEllipseLinesV)
    SOLIX_EXPORT_NATIVE("DrawEllipseLinesV", Raylib_DrawEllipseLinesV)
    SOLIX_EXPORT_NATIVE("raylib::DrawEllipseLinesEx", Raylib_DrawEllipseLinesEx)
    SOLIX_EXPORT_NATIVE("DrawEllipseLinesEx", Raylib_DrawEllipseLinesEx)
    SOLIX_EXPORT_NATIVE("raylib::DrawRing", Raylib_DrawRing)
    SOLIX_EXPORT_NATIVE("DrawRing", Raylib_DrawRing)
    SOLIX_EXPORT_NATIVE("raylib::DrawRingLines", Raylib_DrawRingLines)
    SOLIX_EXPORT_NATIVE("DrawRingLines", Raylib_DrawRingLines)
    SOLIX_EXPORT_NATIVE("raylib::DrawRingLinesEx", Raylib_DrawRingLinesEx)
    SOLIX_EXPORT_NATIVE("DrawRingLinesEx", Raylib_DrawRingLinesEx)
    SOLIX_EXPORT_NATIVE("raylib::DrawSplineLinear", Raylib_DrawSplineLinear)
    SOLIX_EXPORT_NATIVE("DrawSplineLinear", Raylib_DrawSplineLinear)
    SOLIX_EXPORT_NATIVE("raylib::DrawSplineBasis", Raylib_DrawSplineBasis)
    SOLIX_EXPORT_NATIVE("DrawSplineBasis", Raylib_DrawSplineBasis)
    SOLIX_EXPORT_NATIVE("raylib::DrawSplineCatmullRom", Raylib_DrawSplineCatmullRom)
    SOLIX_EXPORT_NATIVE("DrawSplineCatmullRom", Raylib_DrawSplineCatmullRom)
    SOLIX_EXPORT_NATIVE("raylib::DrawSplineBezierQuadratic", Raylib_DrawSplineBezierQuadratic)
    SOLIX_EXPORT_NATIVE("DrawSplineBezierQuadratic", Raylib_DrawSplineBezierQuadratic)
    SOLIX_EXPORT_NATIVE("raylib::DrawSplineBezierCubic", Raylib_DrawSplineBezierCubic)
    SOLIX_EXPORT_NATIVE("DrawSplineBezierCubic", Raylib_DrawSplineBezierCubic)
    SOLIX_EXPORT_NATIVE("raylib::DrawSplineSegmentLinear", Raylib_DrawSplineSegmentLinear)
    SOLIX_EXPORT_NATIVE("DrawSplineSegmentLinear", Raylib_DrawSplineSegmentLinear)
    SOLIX_EXPORT_NATIVE("raylib::DrawSplineSegmentBasis", Raylib_DrawSplineSegmentBasis)
    SOLIX_EXPORT_NATIVE("DrawSplineSegmentBasis", Raylib_DrawSplineSegmentBasis)
    SOLIX_EXPORT_NATIVE("raylib::DrawSplineSegmentCatmullRom", Raylib_DrawSplineSegmentCatmullRom)
    SOLIX_EXPORT_NATIVE("DrawSplineSegmentCatmullRom", Raylib_DrawSplineSegmentCatmullRom)
    SOLIX_EXPORT_NATIVE("raylib::DrawSplineSegmentBezierQuadratic", Raylib_DrawSplineSegmentBezierQuadratic)
    SOLIX_EXPORT_NATIVE("DrawSplineSegmentBezierQuadratic", Raylib_DrawSplineSegmentBezierQuadratic)
    SOLIX_EXPORT_NATIVE("raylib::DrawSplineSegmentBezierCubic", Raylib_DrawSplineSegmentBezierCubic)
    SOLIX_EXPORT_NATIVE("DrawSplineSegmentBezierCubic", Raylib_DrawSplineSegmentBezierCubic)
    SOLIX_EXPORT_NATIVE("raylib::GetSplinePointLinear", Raylib_GetSplinePointLinear)
    SOLIX_EXPORT_NATIVE("GetSplinePointLinear", Raylib_GetSplinePointLinear)
    SOLIX_EXPORT_NATIVE("raylib::GetSplinePointBasis", Raylib_GetSplinePointBasis)
    SOLIX_EXPORT_NATIVE("GetSplinePointBasis", Raylib_GetSplinePointBasis)
    SOLIX_EXPORT_NATIVE("raylib::GetSplinePointCatmullRom", Raylib_GetSplinePointCatmullRom)
    SOLIX_EXPORT_NATIVE("GetSplinePointCatmullRom", Raylib_GetSplinePointCatmullRom)
    SOLIX_EXPORT_NATIVE("raylib::GetSplinePointBezierQuadratic", Raylib_GetSplinePointBezierQuadratic)
    SOLIX_EXPORT_NATIVE("GetSplinePointBezierQuadratic", Raylib_GetSplinePointBezierQuadratic)
    SOLIX_EXPORT_NATIVE("raylib::GetSplinePointBezierCubic", Raylib_GetSplinePointBezierCubic)
    SOLIX_EXPORT_NATIVE("GetSplinePointBezierCubic", Raylib_GetSplinePointBezierCubic)
    SOLIX_EXPORT_NATIVE("raylib::CheckCollisionRecs", Raylib_CheckCollisionRecs)
    SOLIX_EXPORT_NATIVE("CheckCollisionRecs", Raylib_CheckCollisionRecs)
    SOLIX_EXPORT_NATIVE("raylib::CheckCollisionCircles", Raylib_CheckCollisionCircles)
    SOLIX_EXPORT_NATIVE("CheckCollisionCircles", Raylib_CheckCollisionCircles)
    SOLIX_EXPORT_NATIVE("raylib::CheckCollisionCircleRec", Raylib_CheckCollisionCircleRec)
    SOLIX_EXPORT_NATIVE("CheckCollisionCircleRec", Raylib_CheckCollisionCircleRec)
    SOLIX_EXPORT_NATIVE("raylib::CheckCollisionCircleLine", Raylib_CheckCollisionCircleLine)
    SOLIX_EXPORT_NATIVE("CheckCollisionCircleLine", Raylib_CheckCollisionCircleLine)
    SOLIX_EXPORT_NATIVE("raylib::CheckCollisionPointRec", Raylib_CheckCollisionPointRec)
    SOLIX_EXPORT_NATIVE("CheckCollisionPointRec", Raylib_CheckCollisionPointRec)
    SOLIX_EXPORT_NATIVE("raylib::CheckCollisionPointCircle", Raylib_CheckCollisionPointCircle)
    SOLIX_EXPORT_NATIVE("CheckCollisionPointCircle", Raylib_CheckCollisionPointCircle)
    SOLIX_EXPORT_NATIVE("raylib::CheckCollisionPointTriangle", Raylib_CheckCollisionPointTriangle)
    SOLIX_EXPORT_NATIVE("CheckCollisionPointTriangle", Raylib_CheckCollisionPointTriangle)
    SOLIX_EXPORT_NATIVE("raylib::CheckCollisionPointLine", Raylib_CheckCollisionPointLine)
    SOLIX_EXPORT_NATIVE("CheckCollisionPointLine", Raylib_CheckCollisionPointLine)
    SOLIX_EXPORT_NATIVE("raylib::CheckCollisionPointPoly", Raylib_CheckCollisionPointPoly)
    SOLIX_EXPORT_NATIVE("CheckCollisionPointPoly", Raylib_CheckCollisionPointPoly)
    SOLIX_EXPORT_NATIVE("raylib::CheckCollisionLines", Raylib_CheckCollisionLines)
    SOLIX_EXPORT_NATIVE("CheckCollisionLines", Raylib_CheckCollisionLines)
    SOLIX_EXPORT_NATIVE("raylib::GetCollisionRec", Raylib_GetCollisionRec)
    SOLIX_EXPORT_NATIVE("GetCollisionRec", Raylib_GetCollisionRec)
    SOLIX_EXPORT_NATIVE("raylib::LoadImage", Raylib_LoadImage)
    SOLIX_EXPORT_NATIVE("LoadImage", Raylib_LoadImage)
    SOLIX_EXPORT_NATIVE("raylib::LoadImageRaw", Raylib_LoadImageRaw)
    SOLIX_EXPORT_NATIVE("LoadImageRaw", Raylib_LoadImageRaw)
    SOLIX_EXPORT_NATIVE("raylib::LoadImageAnim", Raylib_LoadImageAnim)
    SOLIX_EXPORT_NATIVE("LoadImageAnim", Raylib_LoadImageAnim)
    SOLIX_EXPORT_NATIVE("raylib::LoadImageAnimFromMemory", Raylib_LoadImageAnimFromMemory)
    SOLIX_EXPORT_NATIVE("LoadImageAnimFromMemory", Raylib_LoadImageAnimFromMemory)
    SOLIX_EXPORT_NATIVE("raylib::LoadImageFromMemory", Raylib_LoadImageFromMemory)
    SOLIX_EXPORT_NATIVE("LoadImageFromMemory", Raylib_LoadImageFromMemory)
    SOLIX_EXPORT_NATIVE("raylib::LoadImageFromTexture", Raylib_LoadImageFromTexture)
    SOLIX_EXPORT_NATIVE("LoadImageFromTexture", Raylib_LoadImageFromTexture)
    SOLIX_EXPORT_NATIVE("raylib::LoadImageFromScreen", Raylib_LoadImageFromScreen)
    SOLIX_EXPORT_NATIVE("LoadImageFromScreen", Raylib_LoadImageFromScreen)
    SOLIX_EXPORT_NATIVE("raylib::IsImageValid", Raylib_IsImageValid)
    SOLIX_EXPORT_NATIVE("IsImageValid", Raylib_IsImageValid)
    SOLIX_EXPORT_NATIVE("raylib::UnloadImage", Raylib_UnloadImage)
    SOLIX_EXPORT_NATIVE("UnloadImage", Raylib_UnloadImage)
    SOLIX_EXPORT_NATIVE("raylib::ExportImage", Raylib_ExportImage)
    SOLIX_EXPORT_NATIVE("ExportImage", Raylib_ExportImage)
    SOLIX_EXPORT_NATIVE("raylib::ExportImageToMemory", Raylib_ExportImageToMemory)
    SOLIX_EXPORT_NATIVE("ExportImageToMemory", Raylib_ExportImageToMemory)
    SOLIX_EXPORT_NATIVE("raylib::ExportImageAsCode", Raylib_ExportImageAsCode)
    SOLIX_EXPORT_NATIVE("ExportImageAsCode", Raylib_ExportImageAsCode)
    SOLIX_EXPORT_NATIVE("raylib::GenImageColor", Raylib_GenImageColor)
    SOLIX_EXPORT_NATIVE("GenImageColor", Raylib_GenImageColor)
    SOLIX_EXPORT_NATIVE("raylib::GenImageGradientLinear", Raylib_GenImageGradientLinear)
    SOLIX_EXPORT_NATIVE("GenImageGradientLinear", Raylib_GenImageGradientLinear)
    SOLIX_EXPORT_NATIVE("raylib::GenImageGradientRadial", Raylib_GenImageGradientRadial)
    SOLIX_EXPORT_NATIVE("GenImageGradientRadial", Raylib_GenImageGradientRadial)
    SOLIX_EXPORT_NATIVE("raylib::GenImageGradientSquare", Raylib_GenImageGradientSquare)
    SOLIX_EXPORT_NATIVE("GenImageGradientSquare", Raylib_GenImageGradientSquare)
    SOLIX_EXPORT_NATIVE("raylib::GenImageChecked", Raylib_GenImageChecked)
    SOLIX_EXPORT_NATIVE("GenImageChecked", Raylib_GenImageChecked)
    SOLIX_EXPORT_NATIVE("raylib::GenImageWhiteNoise", Raylib_GenImageWhiteNoise)
    SOLIX_EXPORT_NATIVE("GenImageWhiteNoise", Raylib_GenImageWhiteNoise)
    SOLIX_EXPORT_NATIVE("raylib::GenImagePerlinNoise", Raylib_GenImagePerlinNoise)
    SOLIX_EXPORT_NATIVE("GenImagePerlinNoise", Raylib_GenImagePerlinNoise)
    SOLIX_EXPORT_NATIVE("raylib::GenImageCellular", Raylib_GenImageCellular)
    SOLIX_EXPORT_NATIVE("GenImageCellular", Raylib_GenImageCellular)
    SOLIX_EXPORT_NATIVE("raylib::GenImageText", Raylib_GenImageText)
    SOLIX_EXPORT_NATIVE("GenImageText", Raylib_GenImageText)
    SOLIX_EXPORT_NATIVE("raylib::ImageCopy", Raylib_ImageCopy)
    SOLIX_EXPORT_NATIVE("ImageCopy", Raylib_ImageCopy)
    SOLIX_EXPORT_NATIVE("raylib::ImageFromImage", Raylib_ImageFromImage)
    SOLIX_EXPORT_NATIVE("ImageFromImage", Raylib_ImageFromImage)
    SOLIX_EXPORT_NATIVE("raylib::ImageFromChannel", Raylib_ImageFromChannel)
    SOLIX_EXPORT_NATIVE("ImageFromChannel", Raylib_ImageFromChannel)
    SOLIX_EXPORT_NATIVE("raylib::ImageText", Raylib_ImageText)
    SOLIX_EXPORT_NATIVE("ImageText", Raylib_ImageText)
    SOLIX_EXPORT_NATIVE("raylib::ImageTextEx", Raylib_ImageTextEx)
    SOLIX_EXPORT_NATIVE("ImageTextEx", Raylib_ImageTextEx)
    SOLIX_EXPORT_NATIVE("raylib::ImageFormat", Raylib_ImageFormat)
    SOLIX_EXPORT_NATIVE("ImageFormat", Raylib_ImageFormat)
    SOLIX_EXPORT_NATIVE("raylib::ImageToPOT", Raylib_ImageToPOT)
    SOLIX_EXPORT_NATIVE("ImageToPOT", Raylib_ImageToPOT)
    SOLIX_EXPORT_NATIVE("raylib::ImageCrop", Raylib_ImageCrop)
    SOLIX_EXPORT_NATIVE("ImageCrop", Raylib_ImageCrop)
    SOLIX_EXPORT_NATIVE("raylib::ImageAlphaCrop", Raylib_ImageAlphaCrop)
    SOLIX_EXPORT_NATIVE("ImageAlphaCrop", Raylib_ImageAlphaCrop)
    SOLIX_EXPORT_NATIVE("raylib::ImageAlphaClear", Raylib_ImageAlphaClear)
    SOLIX_EXPORT_NATIVE("ImageAlphaClear", Raylib_ImageAlphaClear)
    SOLIX_EXPORT_NATIVE("raylib::ImageAlphaMask", Raylib_ImageAlphaMask)
    SOLIX_EXPORT_NATIVE("ImageAlphaMask", Raylib_ImageAlphaMask)
    SOLIX_EXPORT_NATIVE("raylib::ImageAlphaPremultiply", Raylib_ImageAlphaPremultiply)
    SOLIX_EXPORT_NATIVE("ImageAlphaPremultiply", Raylib_ImageAlphaPremultiply)
    SOLIX_EXPORT_NATIVE("raylib::ImageBlurGaussian", Raylib_ImageBlurGaussian)
    SOLIX_EXPORT_NATIVE("ImageBlurGaussian", Raylib_ImageBlurGaussian)
    SOLIX_EXPORT_NATIVE("raylib::ImageKernelConvolution", Raylib_ImageKernelConvolution)
    SOLIX_EXPORT_NATIVE("ImageKernelConvolution", Raylib_ImageKernelConvolution)
    SOLIX_EXPORT_NATIVE("raylib::ImageResize", Raylib_ImageResize)
    SOLIX_EXPORT_NATIVE("ImageResize", Raylib_ImageResize)
    SOLIX_EXPORT_NATIVE("raylib::ImageResizeNN", Raylib_ImageResizeNN)
    SOLIX_EXPORT_NATIVE("ImageResizeNN", Raylib_ImageResizeNN)
    SOLIX_EXPORT_NATIVE("raylib::ImageResizeCanvas", Raylib_ImageResizeCanvas)
    SOLIX_EXPORT_NATIVE("ImageResizeCanvas", Raylib_ImageResizeCanvas)
    SOLIX_EXPORT_NATIVE("raylib::ImageMipmaps", Raylib_ImageMipmaps)
    SOLIX_EXPORT_NATIVE("ImageMipmaps", Raylib_ImageMipmaps)
    SOLIX_EXPORT_NATIVE("raylib::ImageDither", Raylib_ImageDither)
    SOLIX_EXPORT_NATIVE("ImageDither", Raylib_ImageDither)
    SOLIX_EXPORT_NATIVE("raylib::ImageFlipVertical", Raylib_ImageFlipVertical)
    SOLIX_EXPORT_NATIVE("ImageFlipVertical", Raylib_ImageFlipVertical)
    SOLIX_EXPORT_NATIVE("raylib::ImageFlipHorizontal", Raylib_ImageFlipHorizontal)
    SOLIX_EXPORT_NATIVE("ImageFlipHorizontal", Raylib_ImageFlipHorizontal)
    SOLIX_EXPORT_NATIVE("raylib::ImageRotate", Raylib_ImageRotate)
    SOLIX_EXPORT_NATIVE("ImageRotate", Raylib_ImageRotate)
    SOLIX_EXPORT_NATIVE("raylib::ImageRotateCW", Raylib_ImageRotateCW)
    SOLIX_EXPORT_NATIVE("ImageRotateCW", Raylib_ImageRotateCW)
    SOLIX_EXPORT_NATIVE("raylib::ImageRotateCCW", Raylib_ImageRotateCCW)
    SOLIX_EXPORT_NATIVE("ImageRotateCCW", Raylib_ImageRotateCCW)
    SOLIX_EXPORT_NATIVE("raylib::ImageColorTint", Raylib_ImageColorTint)
    SOLIX_EXPORT_NATIVE("ImageColorTint", Raylib_ImageColorTint)
    SOLIX_EXPORT_NATIVE("raylib::ImageColorInvert", Raylib_ImageColorInvert)
    SOLIX_EXPORT_NATIVE("ImageColorInvert", Raylib_ImageColorInvert)
    SOLIX_EXPORT_NATIVE("raylib::ImageColorGrayscale", Raylib_ImageColorGrayscale)
    SOLIX_EXPORT_NATIVE("ImageColorGrayscale", Raylib_ImageColorGrayscale)
    SOLIX_EXPORT_NATIVE("raylib::ImageColorContrast", Raylib_ImageColorContrast)
    SOLIX_EXPORT_NATIVE("ImageColorContrast", Raylib_ImageColorContrast)
    SOLIX_EXPORT_NATIVE("raylib::ImageColorBrightness", Raylib_ImageColorBrightness)
    SOLIX_EXPORT_NATIVE("ImageColorBrightness", Raylib_ImageColorBrightness)
    SOLIX_EXPORT_NATIVE("raylib::ImageColorReplace", Raylib_ImageColorReplace)
    SOLIX_EXPORT_NATIVE("ImageColorReplace", Raylib_ImageColorReplace)
    SOLIX_EXPORT_NATIVE("raylib::LoadImageColors", Raylib_LoadImageColors)
    SOLIX_EXPORT_NATIVE("LoadImageColors", Raylib_LoadImageColors)
    SOLIX_EXPORT_NATIVE("raylib::LoadImagePalette", Raylib_LoadImagePalette)
    SOLIX_EXPORT_NATIVE("LoadImagePalette", Raylib_LoadImagePalette)
    SOLIX_EXPORT_NATIVE("raylib::UnloadImageColors", Raylib_UnloadImageColors)
    SOLIX_EXPORT_NATIVE("UnloadImageColors", Raylib_UnloadImageColors)
    SOLIX_EXPORT_NATIVE("raylib::UnloadImagePalette", Raylib_UnloadImagePalette)
    SOLIX_EXPORT_NATIVE("UnloadImagePalette", Raylib_UnloadImagePalette)
    SOLIX_EXPORT_NATIVE("raylib::GetImageAlphaBorder", Raylib_GetImageAlphaBorder)
    SOLIX_EXPORT_NATIVE("GetImageAlphaBorder", Raylib_GetImageAlphaBorder)
    SOLIX_EXPORT_NATIVE("raylib::GetImageColor", Raylib_GetImageColor)
    SOLIX_EXPORT_NATIVE("GetImageColor", Raylib_GetImageColor)
    SOLIX_EXPORT_NATIVE("raylib::ImageClearBackground", Raylib_ImageClearBackground)
    SOLIX_EXPORT_NATIVE("ImageClearBackground", Raylib_ImageClearBackground)
    SOLIX_EXPORT_NATIVE("raylib::ImageDrawPixel", Raylib_ImageDrawPixel)
    SOLIX_EXPORT_NATIVE("ImageDrawPixel", Raylib_ImageDrawPixel)
    SOLIX_EXPORT_NATIVE("raylib::ImageDrawPixelV", Raylib_ImageDrawPixelV)
    SOLIX_EXPORT_NATIVE("ImageDrawPixelV", Raylib_ImageDrawPixelV)
    SOLIX_EXPORT_NATIVE("raylib::ImageDrawLine", Raylib_ImageDrawLine)
    SOLIX_EXPORT_NATIVE("ImageDrawLine", Raylib_ImageDrawLine)
    SOLIX_EXPORT_NATIVE("raylib::ImageDrawLineV", Raylib_ImageDrawLineV)
    SOLIX_EXPORT_NATIVE("ImageDrawLineV", Raylib_ImageDrawLineV)
    SOLIX_EXPORT_NATIVE("raylib::ImageDrawLineEx", Raylib_ImageDrawLineEx)
    SOLIX_EXPORT_NATIVE("ImageDrawLineEx", Raylib_ImageDrawLineEx)
    SOLIX_EXPORT_NATIVE("raylib::ImageDrawLineStrip", Raylib_ImageDrawLineStrip)
    SOLIX_EXPORT_NATIVE("ImageDrawLineStrip", Raylib_ImageDrawLineStrip)
    SOLIX_EXPORT_NATIVE("raylib::ImageDrawTriangle", Raylib_ImageDrawTriangle)
    SOLIX_EXPORT_NATIVE("ImageDrawTriangle", Raylib_ImageDrawTriangle)
    SOLIX_EXPORT_NATIVE("raylib::ImageDrawTriangleGradient", Raylib_ImageDrawTriangleGradient)
    SOLIX_EXPORT_NATIVE("ImageDrawTriangleGradient", Raylib_ImageDrawTriangleGradient)
    SOLIX_EXPORT_NATIVE("raylib::ImageDrawTriangleLines", Raylib_ImageDrawTriangleLines)
    SOLIX_EXPORT_NATIVE("ImageDrawTriangleLines", Raylib_ImageDrawTriangleLines)
    SOLIX_EXPORT_NATIVE("raylib::ImageDrawTriangleFan", Raylib_ImageDrawTriangleFan)
    SOLIX_EXPORT_NATIVE("ImageDrawTriangleFan", Raylib_ImageDrawTriangleFan)
    SOLIX_EXPORT_NATIVE("raylib::ImageDrawTriangleStrip", Raylib_ImageDrawTriangleStrip)
    SOLIX_EXPORT_NATIVE("ImageDrawTriangleStrip", Raylib_ImageDrawTriangleStrip)
    SOLIX_EXPORT_NATIVE("raylib::ImageDrawRectangle", Raylib_ImageDrawRectangle)
    SOLIX_EXPORT_NATIVE("ImageDrawRectangle", Raylib_ImageDrawRectangle)
    SOLIX_EXPORT_NATIVE("raylib::ImageDrawRectangleV", Raylib_ImageDrawRectangleV)
    SOLIX_EXPORT_NATIVE("ImageDrawRectangleV", Raylib_ImageDrawRectangleV)
    SOLIX_EXPORT_NATIVE("raylib::ImageDrawRectangleRec", Raylib_ImageDrawRectangleRec)
    SOLIX_EXPORT_NATIVE("ImageDrawRectangleRec", Raylib_ImageDrawRectangleRec)
    SOLIX_EXPORT_NATIVE("raylib::ImageDrawRectanglePro", Raylib_ImageDrawRectanglePro)
    SOLIX_EXPORT_NATIVE("ImageDrawRectanglePro", Raylib_ImageDrawRectanglePro)
    SOLIX_EXPORT_NATIVE("raylib::ImageDrawRectangleLines", Raylib_ImageDrawRectangleLines)
    SOLIX_EXPORT_NATIVE("ImageDrawRectangleLines", Raylib_ImageDrawRectangleLines)
    SOLIX_EXPORT_NATIVE("raylib::ImageDrawRectangleLinesEx", Raylib_ImageDrawRectangleLinesEx)
    SOLIX_EXPORT_NATIVE("ImageDrawRectangleLinesEx", Raylib_ImageDrawRectangleLinesEx)
    SOLIX_EXPORT_NATIVE("raylib::ImageDrawRectangleGradientEx", Raylib_ImageDrawRectangleGradientEx)
    SOLIX_EXPORT_NATIVE("ImageDrawRectangleGradientEx", Raylib_ImageDrawRectangleGradientEx)
    SOLIX_EXPORT_NATIVE("raylib::ImageDrawCircle", Raylib_ImageDrawCircle)
    SOLIX_EXPORT_NATIVE("ImageDrawCircle", Raylib_ImageDrawCircle)
    SOLIX_EXPORT_NATIVE("raylib::ImageDrawCircleV", Raylib_ImageDrawCircleV)
    SOLIX_EXPORT_NATIVE("ImageDrawCircleV", Raylib_ImageDrawCircleV)
    SOLIX_EXPORT_NATIVE("raylib::ImageDrawCircleLines", Raylib_ImageDrawCircleLines)
    SOLIX_EXPORT_NATIVE("ImageDrawCircleLines", Raylib_ImageDrawCircleLines)
    SOLIX_EXPORT_NATIVE("raylib::ImageDrawCircleLinesV", Raylib_ImageDrawCircleLinesV)
    SOLIX_EXPORT_NATIVE("ImageDrawCircleLinesV", Raylib_ImageDrawCircleLinesV)
    SOLIX_EXPORT_NATIVE("raylib::ImageDrawCircleGradient", Raylib_ImageDrawCircleGradient)
    SOLIX_EXPORT_NATIVE("ImageDrawCircleGradient", Raylib_ImageDrawCircleGradient)
    SOLIX_EXPORT_NATIVE("raylib::ImageDrawImage", Raylib_ImageDrawImage)
    SOLIX_EXPORT_NATIVE("ImageDrawImage", Raylib_ImageDrawImage)
    SOLIX_EXPORT_NATIVE("raylib::ImageDrawImageEx", Raylib_ImageDrawImageEx)
    SOLIX_EXPORT_NATIVE("ImageDrawImageEx", Raylib_ImageDrawImageEx)
    SOLIX_EXPORT_NATIVE("raylib::ImageDrawImageRec", Raylib_ImageDrawImageRec)
    SOLIX_EXPORT_NATIVE("ImageDrawImageRec", Raylib_ImageDrawImageRec)
    SOLIX_EXPORT_NATIVE("raylib::ImageDrawImagePro", Raylib_ImageDrawImagePro)
    SOLIX_EXPORT_NATIVE("ImageDrawImagePro", Raylib_ImageDrawImagePro)
    SOLIX_EXPORT_NATIVE("raylib::ImageDrawText", Raylib_ImageDrawText)
    SOLIX_EXPORT_NATIVE("ImageDrawText", Raylib_ImageDrawText)
    SOLIX_EXPORT_NATIVE("raylib::ImageDrawTextEx", Raylib_ImageDrawTextEx)
    SOLIX_EXPORT_NATIVE("ImageDrawTextEx", Raylib_ImageDrawTextEx)
    SOLIX_EXPORT_NATIVE("raylib::ImageDrawTextPro", Raylib_ImageDrawTextPro)
    SOLIX_EXPORT_NATIVE("ImageDrawTextPro", Raylib_ImageDrawTextPro)
    SOLIX_EXPORT_NATIVE("raylib::LoadTexture", Raylib_LoadTexture)
    SOLIX_EXPORT_NATIVE("LoadTexture", Raylib_LoadTexture)
    SOLIX_EXPORT_NATIVE("raylib::LoadTextureFromImage", Raylib_LoadTextureFromImage)
    SOLIX_EXPORT_NATIVE("LoadTextureFromImage", Raylib_LoadTextureFromImage)
    SOLIX_EXPORT_NATIVE("raylib::LoadTextureCubemap", Raylib_LoadTextureCubemap)
    SOLIX_EXPORT_NATIVE("LoadTextureCubemap", Raylib_LoadTextureCubemap)
    SOLIX_EXPORT_NATIVE("raylib::LoadRenderTexture", Raylib_LoadRenderTexture)
    SOLIX_EXPORT_NATIVE("LoadRenderTexture", Raylib_LoadRenderTexture)
    SOLIX_EXPORT_NATIVE("raylib::LoadRenderTextureEx", Raylib_LoadRenderTextureEx)
    SOLIX_EXPORT_NATIVE("LoadRenderTextureEx", Raylib_LoadRenderTextureEx)
    SOLIX_EXPORT_NATIVE("raylib::IsTextureValid", Raylib_IsTextureValid)
    SOLIX_EXPORT_NATIVE("IsTextureValid", Raylib_IsTextureValid)
    SOLIX_EXPORT_NATIVE("raylib::UnloadTexture", Raylib_UnloadTexture)
    SOLIX_EXPORT_NATIVE("UnloadTexture", Raylib_UnloadTexture)
    SOLIX_EXPORT_NATIVE("raylib::IsRenderTextureValid", Raylib_IsRenderTextureValid)
    SOLIX_EXPORT_NATIVE("IsRenderTextureValid", Raylib_IsRenderTextureValid)
    SOLIX_EXPORT_NATIVE("raylib::UnloadRenderTexture", Raylib_UnloadRenderTexture)
    SOLIX_EXPORT_NATIVE("UnloadRenderTexture", Raylib_UnloadRenderTexture)
    SOLIX_EXPORT_NATIVE("raylib::UpdateTexture", Raylib_UpdateTexture)
    SOLIX_EXPORT_NATIVE("UpdateTexture", Raylib_UpdateTexture)
    SOLIX_EXPORT_NATIVE("raylib::UpdateTextureRec", Raylib_UpdateTextureRec)
    SOLIX_EXPORT_NATIVE("UpdateTextureRec", Raylib_UpdateTextureRec)
    SOLIX_EXPORT_NATIVE("raylib::GenTextureMipmaps", Raylib_GenTextureMipmaps)
    SOLIX_EXPORT_NATIVE("GenTextureMipmaps", Raylib_GenTextureMipmaps)
    SOLIX_EXPORT_NATIVE("raylib::SetTextureFilter", Raylib_SetTextureFilter)
    SOLIX_EXPORT_NATIVE("SetTextureFilter", Raylib_SetTextureFilter)
    SOLIX_EXPORT_NATIVE("raylib::SetTextureWrap", Raylib_SetTextureWrap)
    SOLIX_EXPORT_NATIVE("SetTextureWrap", Raylib_SetTextureWrap)
    SOLIX_EXPORT_NATIVE("raylib::DrawTexture", Raylib_DrawTexture)
    SOLIX_EXPORT_NATIVE("DrawTexture", Raylib_DrawTexture)
    SOLIX_EXPORT_NATIVE("raylib::DrawTextureV", Raylib_DrawTextureV)
    SOLIX_EXPORT_NATIVE("DrawTextureV", Raylib_DrawTextureV)
    SOLIX_EXPORT_NATIVE("raylib::DrawTextureEx", Raylib_DrawTextureEx)
    SOLIX_EXPORT_NATIVE("DrawTextureEx", Raylib_DrawTextureEx)
    SOLIX_EXPORT_NATIVE("raylib::DrawTextureRec", Raylib_DrawTextureRec)
    SOLIX_EXPORT_NATIVE("DrawTextureRec", Raylib_DrawTextureRec)
    SOLIX_EXPORT_NATIVE("raylib::DrawTexturePro", Raylib_DrawTexturePro)
    SOLIX_EXPORT_NATIVE("DrawTexturePro", Raylib_DrawTexturePro)
    SOLIX_EXPORT_NATIVE("raylib::DrawTextureNPatch", Raylib_DrawTextureNPatch)
    SOLIX_EXPORT_NATIVE("DrawTextureNPatch", Raylib_DrawTextureNPatch)
    SOLIX_EXPORT_NATIVE("raylib::ColorIsEqual", Raylib_ColorIsEqual)
    SOLIX_EXPORT_NATIVE("ColorIsEqual", Raylib_ColorIsEqual)
    SOLIX_EXPORT_NATIVE("raylib::Fade", Raylib_Fade)
    SOLIX_EXPORT_NATIVE("Fade", Raylib_Fade)
    SOLIX_EXPORT_NATIVE("raylib::ColorToInt", Raylib_ColorToInt)
    SOLIX_EXPORT_NATIVE("ColorToInt", Raylib_ColorToInt)
    SOLIX_EXPORT_NATIVE("raylib::ColorNormalize", Raylib_ColorNormalize)
    SOLIX_EXPORT_NATIVE("ColorNormalize", Raylib_ColorNormalize)
    SOLIX_EXPORT_NATIVE("raylib::ColorFromNormalized", Raylib_ColorFromNormalized)
    SOLIX_EXPORT_NATIVE("ColorFromNormalized", Raylib_ColorFromNormalized)
    SOLIX_EXPORT_NATIVE("raylib::ColorToHSV", Raylib_ColorToHSV)
    SOLIX_EXPORT_NATIVE("ColorToHSV", Raylib_ColorToHSV)
    SOLIX_EXPORT_NATIVE("raylib::ColorFromHSV", Raylib_ColorFromHSV)
    SOLIX_EXPORT_NATIVE("ColorFromHSV", Raylib_ColorFromHSV)
    SOLIX_EXPORT_NATIVE("raylib::ColorTint", Raylib_ColorTint)
    SOLIX_EXPORT_NATIVE("ColorTint", Raylib_ColorTint)
    SOLIX_EXPORT_NATIVE("raylib::ColorBrightness", Raylib_ColorBrightness)
    SOLIX_EXPORT_NATIVE("ColorBrightness", Raylib_ColorBrightness)
    SOLIX_EXPORT_NATIVE("raylib::ColorContrast", Raylib_ColorContrast)
    SOLIX_EXPORT_NATIVE("ColorContrast", Raylib_ColorContrast)
    SOLIX_EXPORT_NATIVE("raylib::ColorAlpha", Raylib_ColorAlpha)
    SOLIX_EXPORT_NATIVE("ColorAlpha", Raylib_ColorAlpha)
    SOLIX_EXPORT_NATIVE("raylib::ColorAlphaBlend", Raylib_ColorAlphaBlend)
    SOLIX_EXPORT_NATIVE("ColorAlphaBlend", Raylib_ColorAlphaBlend)
    SOLIX_EXPORT_NATIVE("raylib::ColorLerp", Raylib_ColorLerp)
    SOLIX_EXPORT_NATIVE("ColorLerp", Raylib_ColorLerp)
    SOLIX_EXPORT_NATIVE("raylib::GetColor", Raylib_GetColor)
    SOLIX_EXPORT_NATIVE("GetColor", Raylib_GetColor)
    SOLIX_EXPORT_NATIVE("raylib::GetPixelColor", Raylib_GetPixelColor)
    SOLIX_EXPORT_NATIVE("GetPixelColor", Raylib_GetPixelColor)
    SOLIX_EXPORT_NATIVE("raylib::SetPixelColor", Raylib_SetPixelColor)
    SOLIX_EXPORT_NATIVE("SetPixelColor", Raylib_SetPixelColor)
    SOLIX_EXPORT_NATIVE("raylib::GetPixelDataSize", Raylib_GetPixelDataSize)
    SOLIX_EXPORT_NATIVE("GetPixelDataSize", Raylib_GetPixelDataSize)
    SOLIX_EXPORT_NATIVE("raylib::GetFontDefault", Raylib_GetFontDefault)
    SOLIX_EXPORT_NATIVE("GetFontDefault", Raylib_GetFontDefault)
    SOLIX_EXPORT_NATIVE("raylib::LoadFont", Raylib_LoadFont)
    SOLIX_EXPORT_NATIVE("LoadFont", Raylib_LoadFont)
    SOLIX_EXPORT_NATIVE("raylib::LoadFontEx", Raylib_LoadFontEx)
    SOLIX_EXPORT_NATIVE("LoadFontEx", Raylib_LoadFontEx)
    SOLIX_EXPORT_NATIVE("raylib::LoadFontFromImage", Raylib_LoadFontFromImage)
    SOLIX_EXPORT_NATIVE("LoadFontFromImage", Raylib_LoadFontFromImage)
    SOLIX_EXPORT_NATIVE("raylib::LoadFontFromMemory", Raylib_LoadFontFromMemory)
    SOLIX_EXPORT_NATIVE("LoadFontFromMemory", Raylib_LoadFontFromMemory)
    SOLIX_EXPORT_NATIVE("raylib::IsFontValid", Raylib_IsFontValid)
    SOLIX_EXPORT_NATIVE("IsFontValid", Raylib_IsFontValid)
    SOLIX_EXPORT_NATIVE("raylib::LoadFontData", Raylib_LoadFontData)
    SOLIX_EXPORT_NATIVE("LoadFontData", Raylib_LoadFontData)
    SOLIX_EXPORT_NATIVE("raylib::GenImageFontAtlas", Raylib_GenImageFontAtlas)
    SOLIX_EXPORT_NATIVE("GenImageFontAtlas", Raylib_GenImageFontAtlas)
    SOLIX_EXPORT_NATIVE("raylib::UnloadFontData", Raylib_UnloadFontData)
    SOLIX_EXPORT_NATIVE("UnloadFontData", Raylib_UnloadFontData)
    SOLIX_EXPORT_NATIVE("raylib::UnloadFont", Raylib_UnloadFont)
    SOLIX_EXPORT_NATIVE("UnloadFont", Raylib_UnloadFont)
    SOLIX_EXPORT_NATIVE("raylib::ExportFontAsCode", Raylib_ExportFontAsCode)
    SOLIX_EXPORT_NATIVE("ExportFontAsCode", Raylib_ExportFontAsCode)
    SOLIX_EXPORT_NATIVE_ABI("raylib::DrawFPS", Raylib_DrawFPS, (const void*)DrawFPS, p_i32_2, 2, SOLIX_ABI_VOID, 0u)
    SOLIX_EXPORT_NATIVE_ABI("DrawFPS", Raylib_DrawFPS, (const void*)DrawFPS, p_i32_2, 2, SOLIX_ABI_VOID, 0u)
    SOLIX_EXPORT_NATIVE("raylib::DrawText", Raylib_DrawText)
    SOLIX_EXPORT_NATIVE("DrawText", Raylib_DrawText)
    SOLIX_EXPORT_NATIVE("raylib::DrawTextEx", Raylib_DrawTextEx)
    SOLIX_EXPORT_NATIVE("DrawTextEx", Raylib_DrawTextEx)
    SOLIX_EXPORT_NATIVE("raylib::DrawTextPro", Raylib_DrawTextPro)
    SOLIX_EXPORT_NATIVE("DrawTextPro", Raylib_DrawTextPro)
    SOLIX_EXPORT_NATIVE("raylib::DrawTextCodepoint", Raylib_DrawTextCodepoint)
    SOLIX_EXPORT_NATIVE("DrawTextCodepoint", Raylib_DrawTextCodepoint)
    SOLIX_EXPORT_NATIVE("raylib::DrawTextCodepoints", Raylib_DrawTextCodepoints)
    SOLIX_EXPORT_NATIVE("DrawTextCodepoints", Raylib_DrawTextCodepoints)
    SOLIX_EXPORT_NATIVE("raylib::SetTextLineSpacing", Raylib_SetTextLineSpacing)
    SOLIX_EXPORT_NATIVE("SetTextLineSpacing", Raylib_SetTextLineSpacing)
    SOLIX_EXPORT_NATIVE("raylib::MeasureText", Raylib_MeasureText)
    SOLIX_EXPORT_NATIVE("MeasureText", Raylib_MeasureText)
    SOLIX_EXPORT_NATIVE("raylib::MeasureTextEx", Raylib_MeasureTextEx)
    SOLIX_EXPORT_NATIVE("MeasureTextEx", Raylib_MeasureTextEx)
    SOLIX_EXPORT_NATIVE("raylib::MeasureTextCodepoints", Raylib_MeasureTextCodepoints)
    SOLIX_EXPORT_NATIVE("MeasureTextCodepoints", Raylib_MeasureTextCodepoints)
    SOLIX_EXPORT_NATIVE("raylib::GetGlyphIndex", Raylib_GetGlyphIndex)
    SOLIX_EXPORT_NATIVE("GetGlyphIndex", Raylib_GetGlyphIndex)
    SOLIX_EXPORT_NATIVE("raylib::GetGlyphInfo", Raylib_GetGlyphInfo)
    SOLIX_EXPORT_NATIVE("GetGlyphInfo", Raylib_GetGlyphInfo)
    SOLIX_EXPORT_NATIVE("raylib::GetGlyphAtlasRec", Raylib_GetGlyphAtlasRec)
    SOLIX_EXPORT_NATIVE("GetGlyphAtlasRec", Raylib_GetGlyphAtlasRec)
    SOLIX_EXPORT_NATIVE("raylib::LoadUTF8", Raylib_LoadUTF8)
    SOLIX_EXPORT_NATIVE("LoadUTF8", Raylib_LoadUTF8)
    SOLIX_EXPORT_NATIVE("raylib::UnloadUTF8", Raylib_UnloadUTF8)
    SOLIX_EXPORT_NATIVE("UnloadUTF8", Raylib_UnloadUTF8)
    SOLIX_EXPORT_NATIVE("raylib::LoadCodepoints", Raylib_LoadCodepoints)
    SOLIX_EXPORT_NATIVE("LoadCodepoints", Raylib_LoadCodepoints)
    SOLIX_EXPORT_NATIVE("raylib::UnloadCodepoints", Raylib_UnloadCodepoints)
    SOLIX_EXPORT_NATIVE("UnloadCodepoints", Raylib_UnloadCodepoints)
    SOLIX_EXPORT_NATIVE("raylib::GetCodepointCount", Raylib_GetCodepointCount)
    SOLIX_EXPORT_NATIVE("GetCodepointCount", Raylib_GetCodepointCount)
    SOLIX_EXPORT_NATIVE("raylib::GetCodepoint", Raylib_GetCodepoint)
    SOLIX_EXPORT_NATIVE("GetCodepoint", Raylib_GetCodepoint)
    SOLIX_EXPORT_NATIVE("raylib::GetCodepointNext", Raylib_GetCodepointNext)
    SOLIX_EXPORT_NATIVE("GetCodepointNext", Raylib_GetCodepointNext)
    SOLIX_EXPORT_NATIVE("raylib::GetCodepointPrevious", Raylib_GetCodepointPrevious)
    SOLIX_EXPORT_NATIVE("GetCodepointPrevious", Raylib_GetCodepointPrevious)
    SOLIX_EXPORT_NATIVE("raylib::CodepointToUTF8", Raylib_CodepointToUTF8)
    SOLIX_EXPORT_NATIVE("CodepointToUTF8", Raylib_CodepointToUTF8)
    SOLIX_EXPORT_NATIVE("raylib::LoadTextLines", Raylib_LoadTextLines)
    SOLIX_EXPORT_NATIVE("LoadTextLines", Raylib_LoadTextLines)
    SOLIX_EXPORT_NATIVE("raylib::UnloadTextLines", Raylib_UnloadTextLines)
    SOLIX_EXPORT_NATIVE("UnloadTextLines", Raylib_UnloadTextLines)
    SOLIX_EXPORT_NATIVE("raylib::TextCopy", Raylib_TextCopy)
    SOLIX_EXPORT_NATIVE("TextCopy", Raylib_TextCopy)
    SOLIX_EXPORT_NATIVE("raylib::TextIsEqual", Raylib_TextIsEqual)
    SOLIX_EXPORT_NATIVE("TextIsEqual", Raylib_TextIsEqual)
    SOLIX_EXPORT_NATIVE("raylib::TextLength", Raylib_TextLength)
    SOLIX_EXPORT_NATIVE("TextLength", Raylib_TextLength)
    SOLIX_EXPORT_NATIVE("raylib::TextFormat", Raylib_TextFormat)
    SOLIX_EXPORT_NATIVE("TextFormat", Raylib_TextFormat)
    SOLIX_EXPORT_NATIVE("raylib::TextSubtext", Raylib_TextSubtext)
    SOLIX_EXPORT_NATIVE("TextSubtext", Raylib_TextSubtext)
    SOLIX_EXPORT_NATIVE("raylib::TextRemoveSpaces", Raylib_TextRemoveSpaces)
    SOLIX_EXPORT_NATIVE("TextRemoveSpaces", Raylib_TextRemoveSpaces)
    SOLIX_EXPORT_NATIVE("raylib::GetTextBetween", Raylib_GetTextBetween)
    SOLIX_EXPORT_NATIVE("GetTextBetween", Raylib_GetTextBetween)
    SOLIX_EXPORT_NATIVE("raylib::TextReplace", Raylib_TextReplace)
    SOLIX_EXPORT_NATIVE("TextReplace", Raylib_TextReplace)
    SOLIX_EXPORT_NATIVE("raylib::TextReplaceAlloc", Raylib_TextReplaceAlloc)
    SOLIX_EXPORT_NATIVE("TextReplaceAlloc", Raylib_TextReplaceAlloc)
    SOLIX_EXPORT_NATIVE("raylib::TextReplaceBetween", Raylib_TextReplaceBetween)
    SOLIX_EXPORT_NATIVE("TextReplaceBetween", Raylib_TextReplaceBetween)
    SOLIX_EXPORT_NATIVE("raylib::TextReplaceBetweenAlloc", Raylib_TextReplaceBetweenAlloc)
    SOLIX_EXPORT_NATIVE("TextReplaceBetweenAlloc", Raylib_TextReplaceBetweenAlloc)
    SOLIX_EXPORT_NATIVE("raylib::TextInsert", Raylib_TextInsert)
    SOLIX_EXPORT_NATIVE("TextInsert", Raylib_TextInsert)
    SOLIX_EXPORT_NATIVE("raylib::TextInsertAlloc", Raylib_TextInsertAlloc)
    SOLIX_EXPORT_NATIVE("TextInsertAlloc", Raylib_TextInsertAlloc)
    SOLIX_EXPORT_NATIVE("raylib::TextJoin", Raylib_TextJoin)
    SOLIX_EXPORT_NATIVE("TextJoin", Raylib_TextJoin)
    SOLIX_EXPORT_NATIVE("raylib::TextSplit", Raylib_TextSplit)
    SOLIX_EXPORT_NATIVE("TextSplit", Raylib_TextSplit)
    SOLIX_EXPORT_NATIVE("raylib::TextAppend", Raylib_TextAppend)
    SOLIX_EXPORT_NATIVE("TextAppend", Raylib_TextAppend)
    SOLIX_EXPORT_NATIVE("raylib::TextFindIndex", Raylib_TextFindIndex)
    SOLIX_EXPORT_NATIVE("TextFindIndex", Raylib_TextFindIndex)
    SOLIX_EXPORT_NATIVE("raylib::TextToUpper", Raylib_TextToUpper)
    SOLIX_EXPORT_NATIVE("TextToUpper", Raylib_TextToUpper)
    SOLIX_EXPORT_NATIVE("raylib::TextToLower", Raylib_TextToLower)
    SOLIX_EXPORT_NATIVE("TextToLower", Raylib_TextToLower)
    SOLIX_EXPORT_NATIVE("raylib::TextToPascal", Raylib_TextToPascal)
    SOLIX_EXPORT_NATIVE("TextToPascal", Raylib_TextToPascal)
    SOLIX_EXPORT_NATIVE("raylib::TextToSnake", Raylib_TextToSnake)
    SOLIX_EXPORT_NATIVE("TextToSnake", Raylib_TextToSnake)
    SOLIX_EXPORT_NATIVE("raylib::TextToCamel", Raylib_TextToCamel)
    SOLIX_EXPORT_NATIVE("TextToCamel", Raylib_TextToCamel)
    SOLIX_EXPORT_NATIVE("raylib::TextToInteger", Raylib_TextToInteger)
    SOLIX_EXPORT_NATIVE("TextToInteger", Raylib_TextToInteger)
    SOLIX_EXPORT_NATIVE("raylib::TextToFloat", Raylib_TextToFloat)
    SOLIX_EXPORT_NATIVE("TextToFloat", Raylib_TextToFloat)
    SOLIX_EXPORT_NATIVE("raylib::DrawLine3D", Raylib_DrawLine3D)
    SOLIX_EXPORT_NATIVE("DrawLine3D", Raylib_DrawLine3D)
    SOLIX_EXPORT_NATIVE("raylib::DrawPoint3D", Raylib_DrawPoint3D)
    SOLIX_EXPORT_NATIVE("DrawPoint3D", Raylib_DrawPoint3D)
    SOLIX_EXPORT_NATIVE("raylib::DrawCircle3D", Raylib_DrawCircle3D)
    SOLIX_EXPORT_NATIVE("DrawCircle3D", Raylib_DrawCircle3D)
    SOLIX_EXPORT_NATIVE("raylib::DrawTriangle3D", Raylib_DrawTriangle3D)
    SOLIX_EXPORT_NATIVE("DrawTriangle3D", Raylib_DrawTriangle3D)
    SOLIX_EXPORT_NATIVE("raylib::DrawTriangleStrip3D", Raylib_DrawTriangleStrip3D)
    SOLIX_EXPORT_NATIVE("DrawTriangleStrip3D", Raylib_DrawTriangleStrip3D)
    SOLIX_EXPORT_NATIVE("raylib::DrawCube", Raylib_DrawCube)
    SOLIX_EXPORT_NATIVE("DrawCube", Raylib_DrawCube)
    SOLIX_EXPORT_NATIVE("raylib::DrawCubeV", Raylib_DrawCubeV)
    SOLIX_EXPORT_NATIVE("DrawCubeV", Raylib_DrawCubeV)
    SOLIX_EXPORT_NATIVE("raylib::DrawCubeWires", Raylib_DrawCubeWires)
    SOLIX_EXPORT_NATIVE("DrawCubeWires", Raylib_DrawCubeWires)
    SOLIX_EXPORT_NATIVE("raylib::DrawCubeWiresV", Raylib_DrawCubeWiresV)
    SOLIX_EXPORT_NATIVE("DrawCubeWiresV", Raylib_DrawCubeWiresV)
    SOLIX_EXPORT_NATIVE("raylib::DrawSphere", Raylib_DrawSphere)
    SOLIX_EXPORT_NATIVE("DrawSphere", Raylib_DrawSphere)
    SOLIX_EXPORT_NATIVE("raylib::DrawSphereEx", Raylib_DrawSphereEx)
    SOLIX_EXPORT_NATIVE("DrawSphereEx", Raylib_DrawSphereEx)
    SOLIX_EXPORT_NATIVE("raylib::DrawSphereWires", Raylib_DrawSphereWires)
    SOLIX_EXPORT_NATIVE("DrawSphereWires", Raylib_DrawSphereWires)
    SOLIX_EXPORT_NATIVE("raylib::DrawCylinder", Raylib_DrawCylinder)
    SOLIX_EXPORT_NATIVE("DrawCylinder", Raylib_DrawCylinder)
    SOLIX_EXPORT_NATIVE("raylib::DrawCylinderEx", Raylib_DrawCylinderEx)
    SOLIX_EXPORT_NATIVE("DrawCylinderEx", Raylib_DrawCylinderEx)
    SOLIX_EXPORT_NATIVE("raylib::DrawCylinderWires", Raylib_DrawCylinderWires)
    SOLIX_EXPORT_NATIVE("DrawCylinderWires", Raylib_DrawCylinderWires)
    SOLIX_EXPORT_NATIVE("raylib::DrawCylinderWiresEx", Raylib_DrawCylinderWiresEx)
    SOLIX_EXPORT_NATIVE("DrawCylinderWiresEx", Raylib_DrawCylinderWiresEx)
    SOLIX_EXPORT_NATIVE("raylib::DrawCapsule", Raylib_DrawCapsule)
    SOLIX_EXPORT_NATIVE("DrawCapsule", Raylib_DrawCapsule)
    SOLIX_EXPORT_NATIVE("raylib::DrawCapsuleWires", Raylib_DrawCapsuleWires)
    SOLIX_EXPORT_NATIVE("DrawCapsuleWires", Raylib_DrawCapsuleWires)
    SOLIX_EXPORT_NATIVE("raylib::DrawPlane", Raylib_DrawPlane)
    SOLIX_EXPORT_NATIVE("DrawPlane", Raylib_DrawPlane)
    SOLIX_EXPORT_NATIVE("raylib::DrawRay", Raylib_DrawRay)
    SOLIX_EXPORT_NATIVE("DrawRay", Raylib_DrawRay)
    SOLIX_EXPORT_NATIVE("raylib::DrawGrid", Raylib_DrawGrid)
    SOLIX_EXPORT_NATIVE("DrawGrid", Raylib_DrawGrid)
    SOLIX_EXPORT_NATIVE("raylib::LoadModel", Raylib_LoadModel)
    SOLIX_EXPORT_NATIVE("LoadModel", Raylib_LoadModel)
    SOLIX_EXPORT_NATIVE("raylib::LoadModelFromMesh", Raylib_LoadModelFromMesh)
    SOLIX_EXPORT_NATIVE("LoadModelFromMesh", Raylib_LoadModelFromMesh)
    SOLIX_EXPORT_NATIVE("raylib::IsModelValid", Raylib_IsModelValid)
    SOLIX_EXPORT_NATIVE("IsModelValid", Raylib_IsModelValid)
    SOLIX_EXPORT_NATIVE("raylib::UnloadModel", Raylib_UnloadModel)
    SOLIX_EXPORT_NATIVE("UnloadModel", Raylib_UnloadModel)
    SOLIX_EXPORT_NATIVE("raylib::GetModelBoundingBox", Raylib_GetModelBoundingBox)
    SOLIX_EXPORT_NATIVE("GetModelBoundingBox", Raylib_GetModelBoundingBox)
    SOLIX_EXPORT_NATIVE("raylib::DrawModel", Raylib_DrawModel)
    SOLIX_EXPORT_NATIVE("DrawModel", Raylib_DrawModel)
    SOLIX_EXPORT_NATIVE("raylib::DrawModelEx", Raylib_DrawModelEx)
    SOLIX_EXPORT_NATIVE("DrawModelEx", Raylib_DrawModelEx)
    SOLIX_EXPORT_NATIVE("raylib::DrawModelWires", Raylib_DrawModelWires)
    SOLIX_EXPORT_NATIVE("DrawModelWires", Raylib_DrawModelWires)
    SOLIX_EXPORT_NATIVE("raylib::DrawModelWiresEx", Raylib_DrawModelWiresEx)
    SOLIX_EXPORT_NATIVE("DrawModelWiresEx", Raylib_DrawModelWiresEx)
    SOLIX_EXPORT_NATIVE("raylib::DrawBoundingBox", Raylib_DrawBoundingBox)
    SOLIX_EXPORT_NATIVE("DrawBoundingBox", Raylib_DrawBoundingBox)
    SOLIX_EXPORT_NATIVE("raylib::DrawBillboard", Raylib_DrawBillboard)
    SOLIX_EXPORT_NATIVE("DrawBillboard", Raylib_DrawBillboard)
    SOLIX_EXPORT_NATIVE("raylib::DrawBillboardRec", Raylib_DrawBillboardRec)
    SOLIX_EXPORT_NATIVE("DrawBillboardRec", Raylib_DrawBillboardRec)
    SOLIX_EXPORT_NATIVE("raylib::DrawBillboardPro", Raylib_DrawBillboardPro)
    SOLIX_EXPORT_NATIVE("DrawBillboardPro", Raylib_DrawBillboardPro)
    SOLIX_EXPORT_NATIVE("raylib::UploadMesh", Raylib_UploadMesh)
    SOLIX_EXPORT_NATIVE("UploadMesh", Raylib_UploadMesh)
    SOLIX_EXPORT_NATIVE("raylib::UpdateMeshBuffer", Raylib_UpdateMeshBuffer)
    SOLIX_EXPORT_NATIVE("UpdateMeshBuffer", Raylib_UpdateMeshBuffer)
    SOLIX_EXPORT_NATIVE("raylib::UnloadMesh", Raylib_UnloadMesh)
    SOLIX_EXPORT_NATIVE("UnloadMesh", Raylib_UnloadMesh)
    SOLIX_EXPORT_NATIVE("raylib::DrawMesh", Raylib_DrawMesh)
    SOLIX_EXPORT_NATIVE("DrawMesh", Raylib_DrawMesh)
    SOLIX_EXPORT_NATIVE("raylib::DrawMeshInstanced", Raylib_DrawMeshInstanced)
    SOLIX_EXPORT_NATIVE("DrawMeshInstanced", Raylib_DrawMeshInstanced)
    SOLIX_EXPORT_NATIVE("raylib::GetMeshBoundingBox", Raylib_GetMeshBoundingBox)
    SOLIX_EXPORT_NATIVE("GetMeshBoundingBox", Raylib_GetMeshBoundingBox)
    SOLIX_EXPORT_NATIVE("raylib::GenMeshTangents", Raylib_GenMeshTangents)
    SOLIX_EXPORT_NATIVE("GenMeshTangents", Raylib_GenMeshTangents)
    SOLIX_EXPORT_NATIVE("raylib::ExportMesh", Raylib_ExportMesh)
    SOLIX_EXPORT_NATIVE("ExportMesh", Raylib_ExportMesh)
    SOLIX_EXPORT_NATIVE("raylib::ExportMeshAsCode", Raylib_ExportMeshAsCode)
    SOLIX_EXPORT_NATIVE("ExportMeshAsCode", Raylib_ExportMeshAsCode)
    SOLIX_EXPORT_NATIVE("raylib::GenMeshPoly", Raylib_GenMeshPoly)
    SOLIX_EXPORT_NATIVE("GenMeshPoly", Raylib_GenMeshPoly)
    SOLIX_EXPORT_NATIVE("raylib::GenMeshPlane", Raylib_GenMeshPlane)
    SOLIX_EXPORT_NATIVE("GenMeshPlane", Raylib_GenMeshPlane)
    SOLIX_EXPORT_NATIVE("raylib::GenMeshCube", Raylib_GenMeshCube)
    SOLIX_EXPORT_NATIVE("GenMeshCube", Raylib_GenMeshCube)
    SOLIX_EXPORT_NATIVE("raylib::GenMeshSphere", Raylib_GenMeshSphere)
    SOLIX_EXPORT_NATIVE("GenMeshSphere", Raylib_GenMeshSphere)
    SOLIX_EXPORT_NATIVE("raylib::GenMeshHemiSphere", Raylib_GenMeshHemiSphere)
    SOLIX_EXPORT_NATIVE("GenMeshHemiSphere", Raylib_GenMeshHemiSphere)
    SOLIX_EXPORT_NATIVE("raylib::GenMeshCylinder", Raylib_GenMeshCylinder)
    SOLIX_EXPORT_NATIVE("GenMeshCylinder", Raylib_GenMeshCylinder)
    SOLIX_EXPORT_NATIVE("raylib::GenMeshCone", Raylib_GenMeshCone)
    SOLIX_EXPORT_NATIVE("GenMeshCone", Raylib_GenMeshCone)
    SOLIX_EXPORT_NATIVE("raylib::GenMeshTorus", Raylib_GenMeshTorus)
    SOLIX_EXPORT_NATIVE("GenMeshTorus", Raylib_GenMeshTorus)
    SOLIX_EXPORT_NATIVE("raylib::GenMeshKnot", Raylib_GenMeshKnot)
    SOLIX_EXPORT_NATIVE("GenMeshKnot", Raylib_GenMeshKnot)
    SOLIX_EXPORT_NATIVE("raylib::GenMeshHeightmap", Raylib_GenMeshHeightmap)
    SOLIX_EXPORT_NATIVE("GenMeshHeightmap", Raylib_GenMeshHeightmap)
    SOLIX_EXPORT_NATIVE("raylib::GenMeshCubicmap", Raylib_GenMeshCubicmap)
    SOLIX_EXPORT_NATIVE("GenMeshCubicmap", Raylib_GenMeshCubicmap)
    SOLIX_EXPORT_NATIVE("raylib::LoadMaterials", Raylib_LoadMaterials)
    SOLIX_EXPORT_NATIVE("LoadMaterials", Raylib_LoadMaterials)
    SOLIX_EXPORT_NATIVE("raylib::LoadMaterialDefault", Raylib_LoadMaterialDefault)
    SOLIX_EXPORT_NATIVE("LoadMaterialDefault", Raylib_LoadMaterialDefault)
    SOLIX_EXPORT_NATIVE("raylib::IsMaterialValid", Raylib_IsMaterialValid)
    SOLIX_EXPORT_NATIVE("IsMaterialValid", Raylib_IsMaterialValid)
    SOLIX_EXPORT_NATIVE("raylib::UnloadMaterial", Raylib_UnloadMaterial)
    SOLIX_EXPORT_NATIVE("UnloadMaterial", Raylib_UnloadMaterial)
    SOLIX_EXPORT_NATIVE("raylib::SetMaterialTexture", Raylib_SetMaterialTexture)
    SOLIX_EXPORT_NATIVE("SetMaterialTexture", Raylib_SetMaterialTexture)
    SOLIX_EXPORT_NATIVE("raylib::SetModelMeshMaterial", Raylib_SetModelMeshMaterial)
    SOLIX_EXPORT_NATIVE("SetModelMeshMaterial", Raylib_SetModelMeshMaterial)
    SOLIX_EXPORT_NATIVE("raylib::LoadModelAnimations", Raylib_LoadModelAnimations)
    SOLIX_EXPORT_NATIVE("LoadModelAnimations", Raylib_LoadModelAnimations)
    SOLIX_EXPORT_NATIVE("raylib::UpdateModelAnimation", Raylib_UpdateModelAnimation)
    SOLIX_EXPORT_NATIVE("UpdateModelAnimation", Raylib_UpdateModelAnimation)
    SOLIX_EXPORT_NATIVE("raylib::UpdateModelAnimationEx", Raylib_UpdateModelAnimationEx)
    SOLIX_EXPORT_NATIVE("UpdateModelAnimationEx", Raylib_UpdateModelAnimationEx)
    SOLIX_EXPORT_NATIVE("raylib::UnloadModelAnimations", Raylib_UnloadModelAnimations)
    SOLIX_EXPORT_NATIVE("UnloadModelAnimations", Raylib_UnloadModelAnimations)
    SOLIX_EXPORT_NATIVE("raylib::IsModelAnimationValid", Raylib_IsModelAnimationValid)
    SOLIX_EXPORT_NATIVE("IsModelAnimationValid", Raylib_IsModelAnimationValid)
    SOLIX_EXPORT_NATIVE("raylib::CheckCollisionSpheres", Raylib_CheckCollisionSpheres)
    SOLIX_EXPORT_NATIVE("CheckCollisionSpheres", Raylib_CheckCollisionSpheres)
    SOLIX_EXPORT_NATIVE("raylib::CheckCollisionBoxes", Raylib_CheckCollisionBoxes)
    SOLIX_EXPORT_NATIVE("CheckCollisionBoxes", Raylib_CheckCollisionBoxes)
    SOLIX_EXPORT_NATIVE("raylib::CheckCollisionBoxSphere", Raylib_CheckCollisionBoxSphere)
    SOLIX_EXPORT_NATIVE("CheckCollisionBoxSphere", Raylib_CheckCollisionBoxSphere)
    SOLIX_EXPORT_NATIVE("raylib::GetRayCollisionSphere", Raylib_GetRayCollisionSphere)
    SOLIX_EXPORT_NATIVE("GetRayCollisionSphere", Raylib_GetRayCollisionSphere)
    SOLIX_EXPORT_NATIVE("raylib::GetRayCollisionBox", Raylib_GetRayCollisionBox)
    SOLIX_EXPORT_NATIVE("GetRayCollisionBox", Raylib_GetRayCollisionBox)
    SOLIX_EXPORT_NATIVE("raylib::GetRayCollisionMesh", Raylib_GetRayCollisionMesh)
    SOLIX_EXPORT_NATIVE("GetRayCollisionMesh", Raylib_GetRayCollisionMesh)
    SOLIX_EXPORT_NATIVE("raylib::GetRayCollisionTriangle", Raylib_GetRayCollisionTriangle)
    SOLIX_EXPORT_NATIVE("GetRayCollisionTriangle", Raylib_GetRayCollisionTriangle)
    SOLIX_EXPORT_NATIVE("raylib::GetRayCollisionQuad", Raylib_GetRayCollisionQuad)
    SOLIX_EXPORT_NATIVE("GetRayCollisionQuad", Raylib_GetRayCollisionQuad)
    SOLIX_EXPORT_NATIVE("raylib::InitAudioDevice", Raylib_InitAudioDevice)
    SOLIX_EXPORT_NATIVE("InitAudioDevice", Raylib_InitAudioDevice)
    SOLIX_EXPORT_NATIVE("raylib::CloseAudioDevice", Raylib_CloseAudioDevice)
    SOLIX_EXPORT_NATIVE("CloseAudioDevice", Raylib_CloseAudioDevice)
    SOLIX_EXPORT_NATIVE("raylib::IsAudioDeviceReady", Raylib_IsAudioDeviceReady)
    SOLIX_EXPORT_NATIVE("IsAudioDeviceReady", Raylib_IsAudioDeviceReady)
    SOLIX_EXPORT_NATIVE("raylib::SetMasterVolume", Raylib_SetMasterVolume)
    SOLIX_EXPORT_NATIVE("SetMasterVolume", Raylib_SetMasterVolume)
    SOLIX_EXPORT_NATIVE("raylib::GetMasterVolume", Raylib_GetMasterVolume)
    SOLIX_EXPORT_NATIVE("GetMasterVolume", Raylib_GetMasterVolume)
    SOLIX_EXPORT_NATIVE("raylib::LoadWave", Raylib_LoadWave)
    SOLIX_EXPORT_NATIVE("LoadWave", Raylib_LoadWave)
    SOLIX_EXPORT_NATIVE("raylib::LoadWaveFromMemory", Raylib_LoadWaveFromMemory)
    SOLIX_EXPORT_NATIVE("LoadWaveFromMemory", Raylib_LoadWaveFromMemory)
    SOLIX_EXPORT_NATIVE("raylib::IsWaveValid", Raylib_IsWaveValid)
    SOLIX_EXPORT_NATIVE("IsWaveValid", Raylib_IsWaveValid)
    SOLIX_EXPORT_NATIVE("raylib::LoadSound", Raylib_LoadSound)
    SOLIX_EXPORT_NATIVE("LoadSound", Raylib_LoadSound)
    SOLIX_EXPORT_NATIVE("raylib::LoadSoundFromWave", Raylib_LoadSoundFromWave)
    SOLIX_EXPORT_NATIVE("LoadSoundFromWave", Raylib_LoadSoundFromWave)
    SOLIX_EXPORT_NATIVE("raylib::LoadSoundAlias", Raylib_LoadSoundAlias)
    SOLIX_EXPORT_NATIVE("LoadSoundAlias", Raylib_LoadSoundAlias)
    SOLIX_EXPORT_NATIVE("raylib::IsSoundValid", Raylib_IsSoundValid)
    SOLIX_EXPORT_NATIVE("IsSoundValid", Raylib_IsSoundValid)
    SOLIX_EXPORT_NATIVE("raylib::UpdateSound", Raylib_UpdateSound)
    SOLIX_EXPORT_NATIVE("UpdateSound", Raylib_UpdateSound)
    SOLIX_EXPORT_NATIVE("raylib::UnloadWave", Raylib_UnloadWave)
    SOLIX_EXPORT_NATIVE("UnloadWave", Raylib_UnloadWave)
    SOLIX_EXPORT_NATIVE("raylib::UnloadSound", Raylib_UnloadSound)
    SOLIX_EXPORT_NATIVE("UnloadSound", Raylib_UnloadSound)
    SOLIX_EXPORT_NATIVE("raylib::UnloadSoundAlias", Raylib_UnloadSoundAlias)
    SOLIX_EXPORT_NATIVE("UnloadSoundAlias", Raylib_UnloadSoundAlias)
    SOLIX_EXPORT_NATIVE("raylib::ExportWave", Raylib_ExportWave)
    SOLIX_EXPORT_NATIVE("ExportWave", Raylib_ExportWave)
    SOLIX_EXPORT_NATIVE("raylib::ExportWaveAsCode", Raylib_ExportWaveAsCode)
    SOLIX_EXPORT_NATIVE("ExportWaveAsCode", Raylib_ExportWaveAsCode)
    SOLIX_EXPORT_NATIVE("raylib::PlaySound", Raylib_PlaySound)
    SOLIX_EXPORT_NATIVE("PlaySound", Raylib_PlaySound)
    SOLIX_EXPORT_NATIVE("raylib::StopSound", Raylib_StopSound)
    SOLIX_EXPORT_NATIVE("StopSound", Raylib_StopSound)
    SOLIX_EXPORT_NATIVE("raylib::PauseSound", Raylib_PauseSound)
    SOLIX_EXPORT_NATIVE("PauseSound", Raylib_PauseSound)
    SOLIX_EXPORT_NATIVE("raylib::ResumeSound", Raylib_ResumeSound)
    SOLIX_EXPORT_NATIVE("ResumeSound", Raylib_ResumeSound)
    SOLIX_EXPORT_NATIVE("raylib::IsSoundPlaying", Raylib_IsSoundPlaying)
    SOLIX_EXPORT_NATIVE("IsSoundPlaying", Raylib_IsSoundPlaying)
    SOLIX_EXPORT_NATIVE("raylib::SetSoundVolume", Raylib_SetSoundVolume)
    SOLIX_EXPORT_NATIVE("SetSoundVolume", Raylib_SetSoundVolume)
    SOLIX_EXPORT_NATIVE("raylib::SetSoundPitch", Raylib_SetSoundPitch)
    SOLIX_EXPORT_NATIVE("SetSoundPitch", Raylib_SetSoundPitch)
    SOLIX_EXPORT_NATIVE("raylib::SetSoundPan", Raylib_SetSoundPan)
    SOLIX_EXPORT_NATIVE("SetSoundPan", Raylib_SetSoundPan)
    SOLIX_EXPORT_NATIVE("raylib::WaveCopy", Raylib_WaveCopy)
    SOLIX_EXPORT_NATIVE("WaveCopy", Raylib_WaveCopy)
    SOLIX_EXPORT_NATIVE("raylib::WaveCrop", Raylib_WaveCrop)
    SOLIX_EXPORT_NATIVE("WaveCrop", Raylib_WaveCrop)
    SOLIX_EXPORT_NATIVE("raylib::WaveFormat", Raylib_WaveFormat)
    SOLIX_EXPORT_NATIVE("WaveFormat", Raylib_WaveFormat)
    SOLIX_EXPORT_NATIVE("raylib::LoadWaveSamples", Raylib_LoadWaveSamples)
    SOLIX_EXPORT_NATIVE("LoadWaveSamples", Raylib_LoadWaveSamples)
    SOLIX_EXPORT_NATIVE("raylib::UnloadWaveSamples", Raylib_UnloadWaveSamples)
    SOLIX_EXPORT_NATIVE("UnloadWaveSamples", Raylib_UnloadWaveSamples)
    SOLIX_EXPORT_NATIVE("raylib::LoadMusicStream", Raylib_LoadMusicStream)
    SOLIX_EXPORT_NATIVE("LoadMusicStream", Raylib_LoadMusicStream)
    SOLIX_EXPORT_NATIVE("raylib::LoadMusicStreamFromMemory", Raylib_LoadMusicStreamFromMemory)
    SOLIX_EXPORT_NATIVE("LoadMusicStreamFromMemory", Raylib_LoadMusicStreamFromMemory)
    SOLIX_EXPORT_NATIVE("raylib::IsMusicValid", Raylib_IsMusicValid)
    SOLIX_EXPORT_NATIVE("IsMusicValid", Raylib_IsMusicValid)
    SOLIX_EXPORT_NATIVE("raylib::UnloadMusicStream", Raylib_UnloadMusicStream)
    SOLIX_EXPORT_NATIVE("UnloadMusicStream", Raylib_UnloadMusicStream)
    SOLIX_EXPORT_NATIVE("raylib::PlayMusicStream", Raylib_PlayMusicStream)
    SOLIX_EXPORT_NATIVE("PlayMusicStream", Raylib_PlayMusicStream)
    SOLIX_EXPORT_NATIVE("raylib::IsMusicStreamPlaying", Raylib_IsMusicStreamPlaying)
    SOLIX_EXPORT_NATIVE("IsMusicStreamPlaying", Raylib_IsMusicStreamPlaying)
    SOLIX_EXPORT_NATIVE("raylib::UpdateMusicStream", Raylib_UpdateMusicStream)
    SOLIX_EXPORT_NATIVE("UpdateMusicStream", Raylib_UpdateMusicStream)
    SOLIX_EXPORT_NATIVE("raylib::StopMusicStream", Raylib_StopMusicStream)
    SOLIX_EXPORT_NATIVE("StopMusicStream", Raylib_StopMusicStream)
    SOLIX_EXPORT_NATIVE("raylib::PauseMusicStream", Raylib_PauseMusicStream)
    SOLIX_EXPORT_NATIVE("PauseMusicStream", Raylib_PauseMusicStream)
    SOLIX_EXPORT_NATIVE("raylib::ResumeMusicStream", Raylib_ResumeMusicStream)
    SOLIX_EXPORT_NATIVE("ResumeMusicStream", Raylib_ResumeMusicStream)
    SOLIX_EXPORT_NATIVE("raylib::SeekMusicStream", Raylib_SeekMusicStream)
    SOLIX_EXPORT_NATIVE("SeekMusicStream", Raylib_SeekMusicStream)
    SOLIX_EXPORT_NATIVE("raylib::SetMusicVolume", Raylib_SetMusicVolume)
    SOLIX_EXPORT_NATIVE("SetMusicVolume", Raylib_SetMusicVolume)
    SOLIX_EXPORT_NATIVE("raylib::SetMusicPitch", Raylib_SetMusicPitch)
    SOLIX_EXPORT_NATIVE("SetMusicPitch", Raylib_SetMusicPitch)
    SOLIX_EXPORT_NATIVE("raylib::SetMusicPan", Raylib_SetMusicPan)
    SOLIX_EXPORT_NATIVE("SetMusicPan", Raylib_SetMusicPan)
    SOLIX_EXPORT_NATIVE("raylib::GetMusicTimeLength", Raylib_GetMusicTimeLength)
    SOLIX_EXPORT_NATIVE("GetMusicTimeLength", Raylib_GetMusicTimeLength)
    SOLIX_EXPORT_NATIVE("raylib::GetMusicTimePlayed", Raylib_GetMusicTimePlayed)
    SOLIX_EXPORT_NATIVE("GetMusicTimePlayed", Raylib_GetMusicTimePlayed)
    SOLIX_EXPORT_NATIVE("raylib::LoadAudioStream", Raylib_LoadAudioStream)
    SOLIX_EXPORT_NATIVE("LoadAudioStream", Raylib_LoadAudioStream)
    SOLIX_EXPORT_NATIVE("raylib::IsAudioStreamValid", Raylib_IsAudioStreamValid)
    SOLIX_EXPORT_NATIVE("IsAudioStreamValid", Raylib_IsAudioStreamValid)
    SOLIX_EXPORT_NATIVE("raylib::UnloadAudioStream", Raylib_UnloadAudioStream)
    SOLIX_EXPORT_NATIVE("UnloadAudioStream", Raylib_UnloadAudioStream)
    SOLIX_EXPORT_NATIVE("raylib::UpdateAudioStream", Raylib_UpdateAudioStream)
    SOLIX_EXPORT_NATIVE("UpdateAudioStream", Raylib_UpdateAudioStream)
    SOLIX_EXPORT_NATIVE("raylib::IsAudioStreamProcessed", Raylib_IsAudioStreamProcessed)
    SOLIX_EXPORT_NATIVE("IsAudioStreamProcessed", Raylib_IsAudioStreamProcessed)
    SOLIX_EXPORT_NATIVE("raylib::PlayAudioStream", Raylib_PlayAudioStream)
    SOLIX_EXPORT_NATIVE("PlayAudioStream", Raylib_PlayAudioStream)
    SOLIX_EXPORT_NATIVE("raylib::PauseAudioStream", Raylib_PauseAudioStream)
    SOLIX_EXPORT_NATIVE("PauseAudioStream", Raylib_PauseAudioStream)
    SOLIX_EXPORT_NATIVE("raylib::ResumeAudioStream", Raylib_ResumeAudioStream)
    SOLIX_EXPORT_NATIVE("ResumeAudioStream", Raylib_ResumeAudioStream)
    SOLIX_EXPORT_NATIVE("raylib::IsAudioStreamPlaying", Raylib_IsAudioStreamPlaying)
    SOLIX_EXPORT_NATIVE("IsAudioStreamPlaying", Raylib_IsAudioStreamPlaying)
    SOLIX_EXPORT_NATIVE("raylib::StopAudioStream", Raylib_StopAudioStream)
    SOLIX_EXPORT_NATIVE("StopAudioStream", Raylib_StopAudioStream)
    SOLIX_EXPORT_NATIVE("raylib::SetAudioStreamVolume", Raylib_SetAudioStreamVolume)
    SOLIX_EXPORT_NATIVE("SetAudioStreamVolume", Raylib_SetAudioStreamVolume)
    SOLIX_EXPORT_NATIVE("raylib::SetAudioStreamPitch", Raylib_SetAudioStreamPitch)
    SOLIX_EXPORT_NATIVE("SetAudioStreamPitch", Raylib_SetAudioStreamPitch)
    SOLIX_EXPORT_NATIVE("raylib::SetAudioStreamPan", Raylib_SetAudioStreamPan)
    SOLIX_EXPORT_NATIVE("SetAudioStreamPan", Raylib_SetAudioStreamPan)
    SOLIX_EXPORT_NATIVE("raylib::SetAudioStreamBufferSizeDefault", Raylib_SetAudioStreamBufferSizeDefault)
    SOLIX_EXPORT_NATIVE("SetAudioStreamBufferSizeDefault", Raylib_SetAudioStreamBufferSizeDefault)
    SOLIX_EXPORT_NATIVE("raylib::SetAudioStreamCallback", Raylib_SetAudioStreamCallback)
    SOLIX_EXPORT_NATIVE("SetAudioStreamCallback", Raylib_SetAudioStreamCallback)
    SOLIX_EXPORT_NATIVE("raylib::AttachAudioStreamProcessor", Raylib_AttachAudioStreamProcessor)
    SOLIX_EXPORT_NATIVE("AttachAudioStreamProcessor", Raylib_AttachAudioStreamProcessor)
    SOLIX_EXPORT_NATIVE("raylib::DetachAudioStreamProcessor", Raylib_DetachAudioStreamProcessor)
    SOLIX_EXPORT_NATIVE("DetachAudioStreamProcessor", Raylib_DetachAudioStreamProcessor)
    SOLIX_EXPORT_NATIVE("raylib::AttachAudioMixedProcessor", Raylib_AttachAudioMixedProcessor)
    SOLIX_EXPORT_NATIVE("AttachAudioMixedProcessor", Raylib_AttachAudioMixedProcessor)
    SOLIX_EXPORT_NATIVE("raylib::DetachAudioMixedProcessor", Raylib_DetachAudioMixedProcessor)
    SOLIX_EXPORT_NATIVE("DetachAudioMixedProcessor", Raylib_DetachAudioMixedProcessor)
    SOLIX_EXPORT_NATIVE("raylib::rlMatrixMode", Raylib_rlMatrixMode)
    SOLIX_EXPORT_NATIVE("rlMatrixMode", Raylib_rlMatrixMode)
    SOLIX_EXPORT_NATIVE("raylib::rlPushMatrix", Raylib_rlPushMatrix)
    SOLIX_EXPORT_NATIVE("rlPushMatrix", Raylib_rlPushMatrix)
    SOLIX_EXPORT_NATIVE("raylib::rlPopMatrix", Raylib_rlPopMatrix)
    SOLIX_EXPORT_NATIVE("rlPopMatrix", Raylib_rlPopMatrix)
    SOLIX_EXPORT_NATIVE("raylib::rlLoadIdentity", Raylib_rlLoadIdentity)
    SOLIX_EXPORT_NATIVE("rlLoadIdentity", Raylib_rlLoadIdentity)
    SOLIX_EXPORT_NATIVE("raylib::rlTranslatef", Raylib_rlTranslatef)
    SOLIX_EXPORT_NATIVE("rlTranslatef", Raylib_rlTranslatef)
    SOLIX_EXPORT_NATIVE("raylib::rlRotatef", Raylib_rlRotatef)
    SOLIX_EXPORT_NATIVE("rlRotatef", Raylib_rlRotatef)
    SOLIX_EXPORT_NATIVE("raylib::rlScalef", Raylib_rlScalef)
    SOLIX_EXPORT_NATIVE("rlScalef", Raylib_rlScalef)
    SOLIX_EXPORT_NATIVE("raylib::rlMultMatrixf", Raylib_rlMultMatrixf)
    SOLIX_EXPORT_NATIVE("rlMultMatrixf", Raylib_rlMultMatrixf)
    SOLIX_EXPORT_NATIVE("raylib::rlFrustum", Raylib_rlFrustum)
    SOLIX_EXPORT_NATIVE("rlFrustum", Raylib_rlFrustum)
    SOLIX_EXPORT_NATIVE("raylib::rlOrtho", Raylib_rlOrtho)
    SOLIX_EXPORT_NATIVE("rlOrtho", Raylib_rlOrtho)
    SOLIX_EXPORT_NATIVE("raylib::rlViewport", Raylib_rlViewport)
    SOLIX_EXPORT_NATIVE("rlViewport", Raylib_rlViewport)
    SOLIX_EXPORT_NATIVE("raylib::rlSetClipPlanes", Raylib_rlSetClipPlanes)
    SOLIX_EXPORT_NATIVE("rlSetClipPlanes", Raylib_rlSetClipPlanes)
    SOLIX_EXPORT_NATIVE("raylib::rlGetCullDistanceNear", Raylib_rlGetCullDistanceNear)
    SOLIX_EXPORT_NATIVE("rlGetCullDistanceNear", Raylib_rlGetCullDistanceNear)
    SOLIX_EXPORT_NATIVE("raylib::rlGetCullDistanceFar", Raylib_rlGetCullDistanceFar)
    SOLIX_EXPORT_NATIVE("rlGetCullDistanceFar", Raylib_rlGetCullDistanceFar)
    SOLIX_EXPORT_NATIVE("raylib::rlBegin", Raylib_rlBegin)
    SOLIX_EXPORT_NATIVE("rlBegin", Raylib_rlBegin)
    SOLIX_EXPORT_NATIVE("raylib::rlEnd", Raylib_rlEnd)
    SOLIX_EXPORT_NATIVE("rlEnd", Raylib_rlEnd)
    SOLIX_EXPORT_NATIVE("raylib::rlVertex2i", Raylib_rlVertex2i)
    SOLIX_EXPORT_NATIVE("rlVertex2i", Raylib_rlVertex2i)
    SOLIX_EXPORT_NATIVE("raylib::rlVertex2f", Raylib_rlVertex2f)
    SOLIX_EXPORT_NATIVE("rlVertex2f", Raylib_rlVertex2f)
    SOLIX_EXPORT_NATIVE("raylib::rlVertex3f", Raylib_rlVertex3f)
    SOLIX_EXPORT_NATIVE("rlVertex3f", Raylib_rlVertex3f)
    SOLIX_EXPORT_NATIVE("raylib::rlTexCoord2f", Raylib_rlTexCoord2f)
    SOLIX_EXPORT_NATIVE("rlTexCoord2f", Raylib_rlTexCoord2f)
    SOLIX_EXPORT_NATIVE("raylib::rlNormal3f", Raylib_rlNormal3f)
    SOLIX_EXPORT_NATIVE("rlNormal3f", Raylib_rlNormal3f)
    SOLIX_EXPORT_NATIVE("raylib::rlColor4ub", Raylib_rlColor4ub)
    SOLIX_EXPORT_NATIVE("rlColor4ub", Raylib_rlColor4ub)
    SOLIX_EXPORT_NATIVE("raylib::rlColor3f", Raylib_rlColor3f)
    SOLIX_EXPORT_NATIVE("rlColor3f", Raylib_rlColor3f)
    SOLIX_EXPORT_NATIVE("raylib::rlColor4f", Raylib_rlColor4f)
    SOLIX_EXPORT_NATIVE("rlColor4f", Raylib_rlColor4f)
    SOLIX_EXPORT_NATIVE("raylib::rlEnableVertexArray", Raylib_rlEnableVertexArray)
    SOLIX_EXPORT_NATIVE("rlEnableVertexArray", Raylib_rlEnableVertexArray)
    SOLIX_EXPORT_NATIVE("raylib::rlDisableVertexArray", Raylib_rlDisableVertexArray)
    SOLIX_EXPORT_NATIVE("rlDisableVertexArray", Raylib_rlDisableVertexArray)
    SOLIX_EXPORT_NATIVE("raylib::rlEnableVertexBuffer", Raylib_rlEnableVertexBuffer)
    SOLIX_EXPORT_NATIVE("rlEnableVertexBuffer", Raylib_rlEnableVertexBuffer)
    SOLIX_EXPORT_NATIVE("raylib::rlDisableVertexBuffer", Raylib_rlDisableVertexBuffer)
    SOLIX_EXPORT_NATIVE("rlDisableVertexBuffer", Raylib_rlDisableVertexBuffer)
    SOLIX_EXPORT_NATIVE("raylib::rlEnableVertexBufferElement", Raylib_rlEnableVertexBufferElement)
    SOLIX_EXPORT_NATIVE("rlEnableVertexBufferElement", Raylib_rlEnableVertexBufferElement)
    SOLIX_EXPORT_NATIVE("raylib::rlDisableVertexBufferElement", Raylib_rlDisableVertexBufferElement)
    SOLIX_EXPORT_NATIVE("rlDisableVertexBufferElement", Raylib_rlDisableVertexBufferElement)
    SOLIX_EXPORT_NATIVE("raylib::rlEnableVertexAttribute", Raylib_rlEnableVertexAttribute)
    SOLIX_EXPORT_NATIVE("rlEnableVertexAttribute", Raylib_rlEnableVertexAttribute)
    SOLIX_EXPORT_NATIVE("raylib::rlDisableVertexAttribute", Raylib_rlDisableVertexAttribute)
    SOLIX_EXPORT_NATIVE("rlDisableVertexAttribute", Raylib_rlDisableVertexAttribute)
    SOLIX_EXPORT_NATIVE("raylib::rlEnableStatePointer", Raylib_rlEnableStatePointer)
    SOLIX_EXPORT_NATIVE("rlEnableStatePointer", Raylib_rlEnableStatePointer)
    SOLIX_EXPORT_NATIVE("raylib::rlDisableStatePointer", Raylib_rlDisableStatePointer)
    SOLIX_EXPORT_NATIVE("rlDisableStatePointer", Raylib_rlDisableStatePointer)
    SOLIX_EXPORT_NATIVE("raylib::rlActiveTextureSlot", Raylib_rlActiveTextureSlot)
    SOLIX_EXPORT_NATIVE("rlActiveTextureSlot", Raylib_rlActiveTextureSlot)
    SOLIX_EXPORT_NATIVE("raylib::rlEnableTexture", Raylib_rlEnableTexture)
    SOLIX_EXPORT_NATIVE("rlEnableTexture", Raylib_rlEnableTexture)
    SOLIX_EXPORT_NATIVE("raylib::rlDisableTexture", Raylib_rlDisableTexture)
    SOLIX_EXPORT_NATIVE("rlDisableTexture", Raylib_rlDisableTexture)
    SOLIX_EXPORT_NATIVE("raylib::rlEnableTextureCubemap", Raylib_rlEnableTextureCubemap)
    SOLIX_EXPORT_NATIVE("rlEnableTextureCubemap", Raylib_rlEnableTextureCubemap)
    SOLIX_EXPORT_NATIVE("raylib::rlDisableTextureCubemap", Raylib_rlDisableTextureCubemap)
    SOLIX_EXPORT_NATIVE("rlDisableTextureCubemap", Raylib_rlDisableTextureCubemap)
    SOLIX_EXPORT_NATIVE("raylib::rlTextureParameters", Raylib_rlTextureParameters)
    SOLIX_EXPORT_NATIVE("rlTextureParameters", Raylib_rlTextureParameters)
    SOLIX_EXPORT_NATIVE("raylib::rlCubemapParameters", Raylib_rlCubemapParameters)
    SOLIX_EXPORT_NATIVE("rlCubemapParameters", Raylib_rlCubemapParameters)
    SOLIX_EXPORT_NATIVE("raylib::rlEnableShader", Raylib_rlEnableShader)
    SOLIX_EXPORT_NATIVE("rlEnableShader", Raylib_rlEnableShader)
    SOLIX_EXPORT_NATIVE("raylib::rlDisableShader", Raylib_rlDisableShader)
    SOLIX_EXPORT_NATIVE("rlDisableShader", Raylib_rlDisableShader)
    SOLIX_EXPORT_NATIVE("raylib::rlEnableFramebuffer", Raylib_rlEnableFramebuffer)
    SOLIX_EXPORT_NATIVE("rlEnableFramebuffer", Raylib_rlEnableFramebuffer)
    SOLIX_EXPORT_NATIVE("raylib::rlDisableFramebuffer", Raylib_rlDisableFramebuffer)
    SOLIX_EXPORT_NATIVE("rlDisableFramebuffer", Raylib_rlDisableFramebuffer)
    SOLIX_EXPORT_NATIVE("raylib::rlGetActiveFramebuffer", Raylib_rlGetActiveFramebuffer)
    SOLIX_EXPORT_NATIVE("rlGetActiveFramebuffer", Raylib_rlGetActiveFramebuffer)
    SOLIX_EXPORT_NATIVE("raylib::rlActiveDrawBuffers", Raylib_rlActiveDrawBuffers)
    SOLIX_EXPORT_NATIVE("rlActiveDrawBuffers", Raylib_rlActiveDrawBuffers)
    SOLIX_EXPORT_NATIVE("raylib::rlBlitFramebuffer", Raylib_rlBlitFramebuffer)
    SOLIX_EXPORT_NATIVE("rlBlitFramebuffer", Raylib_rlBlitFramebuffer)
    SOLIX_EXPORT_NATIVE("raylib::rlBindFramebuffer", Raylib_rlBindFramebuffer)
    SOLIX_EXPORT_NATIVE("rlBindFramebuffer", Raylib_rlBindFramebuffer)
    SOLIX_EXPORT_NATIVE("raylib::rlEnableColorBlend", Raylib_rlEnableColorBlend)
    SOLIX_EXPORT_NATIVE("rlEnableColorBlend", Raylib_rlEnableColorBlend)
    SOLIX_EXPORT_NATIVE("raylib::rlDisableColorBlend", Raylib_rlDisableColorBlend)
    SOLIX_EXPORT_NATIVE("rlDisableColorBlend", Raylib_rlDisableColorBlend)
    SOLIX_EXPORT_NATIVE("raylib::rlEnableDepthTest", Raylib_rlEnableDepthTest)
    SOLIX_EXPORT_NATIVE("rlEnableDepthTest", Raylib_rlEnableDepthTest)
    SOLIX_EXPORT_NATIVE("raylib::rlDisableDepthTest", Raylib_rlDisableDepthTest)
    SOLIX_EXPORT_NATIVE("rlDisableDepthTest", Raylib_rlDisableDepthTest)
    SOLIX_EXPORT_NATIVE("raylib::rlEnableDepthMask", Raylib_rlEnableDepthMask)
    SOLIX_EXPORT_NATIVE("rlEnableDepthMask", Raylib_rlEnableDepthMask)
    SOLIX_EXPORT_NATIVE("raylib::rlDisableDepthMask", Raylib_rlDisableDepthMask)
    SOLIX_EXPORT_NATIVE("rlDisableDepthMask", Raylib_rlDisableDepthMask)
    SOLIX_EXPORT_NATIVE("raylib::rlEnableBackfaceCulling", Raylib_rlEnableBackfaceCulling)
    SOLIX_EXPORT_NATIVE("rlEnableBackfaceCulling", Raylib_rlEnableBackfaceCulling)
    SOLIX_EXPORT_NATIVE("raylib::rlDisableBackfaceCulling", Raylib_rlDisableBackfaceCulling)
    SOLIX_EXPORT_NATIVE("rlDisableBackfaceCulling", Raylib_rlDisableBackfaceCulling)
    SOLIX_EXPORT_NATIVE("raylib::rlColorMask", Raylib_rlColorMask)
    SOLIX_EXPORT_NATIVE("rlColorMask", Raylib_rlColorMask)
    SOLIX_EXPORT_NATIVE("raylib::rlSetCullFace", Raylib_rlSetCullFace)
    SOLIX_EXPORT_NATIVE("rlSetCullFace", Raylib_rlSetCullFace)
    SOLIX_EXPORT_NATIVE("raylib::rlEnableScissorTest", Raylib_rlEnableScissorTest)
    SOLIX_EXPORT_NATIVE("rlEnableScissorTest", Raylib_rlEnableScissorTest)
    SOLIX_EXPORT_NATIVE("raylib::rlDisableScissorTest", Raylib_rlDisableScissorTest)
    SOLIX_EXPORT_NATIVE("rlDisableScissorTest", Raylib_rlDisableScissorTest)
    SOLIX_EXPORT_NATIVE("raylib::rlScissor", Raylib_rlScissor)
    SOLIX_EXPORT_NATIVE("rlScissor", Raylib_rlScissor)
    SOLIX_EXPORT_NATIVE("raylib::rlEnablePointMode", Raylib_rlEnablePointMode)
    SOLIX_EXPORT_NATIVE("rlEnablePointMode", Raylib_rlEnablePointMode)
    SOLIX_EXPORT_NATIVE("raylib::rlDisablePointMode", Raylib_rlDisablePointMode)
    SOLIX_EXPORT_NATIVE("rlDisablePointMode", Raylib_rlDisablePointMode)
    SOLIX_EXPORT_NATIVE("raylib::rlSetPointSize", Raylib_rlSetPointSize)
    SOLIX_EXPORT_NATIVE("rlSetPointSize", Raylib_rlSetPointSize)
    SOLIX_EXPORT_NATIVE("raylib::rlGetPointSize", Raylib_rlGetPointSize)
    SOLIX_EXPORT_NATIVE("rlGetPointSize", Raylib_rlGetPointSize)
    SOLIX_EXPORT_NATIVE("raylib::rlEnableWireMode", Raylib_rlEnableWireMode)
    SOLIX_EXPORT_NATIVE("rlEnableWireMode", Raylib_rlEnableWireMode)
    SOLIX_EXPORT_NATIVE("raylib::rlDisableWireMode", Raylib_rlDisableWireMode)
    SOLIX_EXPORT_NATIVE("rlDisableWireMode", Raylib_rlDisableWireMode)
    SOLIX_EXPORT_NATIVE("raylib::rlSetLineWidth", Raylib_rlSetLineWidth)
    SOLIX_EXPORT_NATIVE("rlSetLineWidth", Raylib_rlSetLineWidth)
    SOLIX_EXPORT_NATIVE("raylib::rlGetLineWidth", Raylib_rlGetLineWidth)
    SOLIX_EXPORT_NATIVE("rlGetLineWidth", Raylib_rlGetLineWidth)
    SOLIX_EXPORT_NATIVE("raylib::rlEnableSmoothLines", Raylib_rlEnableSmoothLines)
    SOLIX_EXPORT_NATIVE("rlEnableSmoothLines", Raylib_rlEnableSmoothLines)
    SOLIX_EXPORT_NATIVE("raylib::rlDisableSmoothLines", Raylib_rlDisableSmoothLines)
    SOLIX_EXPORT_NATIVE("rlDisableSmoothLines", Raylib_rlDisableSmoothLines)
    SOLIX_EXPORT_NATIVE("raylib::rlEnableStereoRender", Raylib_rlEnableStereoRender)
    SOLIX_EXPORT_NATIVE("rlEnableStereoRender", Raylib_rlEnableStereoRender)
    SOLIX_EXPORT_NATIVE("raylib::rlDisableStereoRender", Raylib_rlDisableStereoRender)
    SOLIX_EXPORT_NATIVE("rlDisableStereoRender", Raylib_rlDisableStereoRender)
    SOLIX_EXPORT_NATIVE("raylib::rlIsStereoRenderEnabled", Raylib_rlIsStereoRenderEnabled)
    SOLIX_EXPORT_NATIVE("rlIsStereoRenderEnabled", Raylib_rlIsStereoRenderEnabled)
    SOLIX_EXPORT_NATIVE("raylib::rlClearColor", Raylib_rlClearColor)
    SOLIX_EXPORT_NATIVE("rlClearColor", Raylib_rlClearColor)
    SOLIX_EXPORT_NATIVE("raylib::rlClearScreenBuffers", Raylib_rlClearScreenBuffers)
    SOLIX_EXPORT_NATIVE("rlClearScreenBuffers", Raylib_rlClearScreenBuffers)
    SOLIX_EXPORT_NATIVE("raylib::rlCheckErrors", Raylib_rlCheckErrors)
    SOLIX_EXPORT_NATIVE("rlCheckErrors", Raylib_rlCheckErrors)
    SOLIX_EXPORT_NATIVE("raylib::rlSetBlendMode", Raylib_rlSetBlendMode)
    SOLIX_EXPORT_NATIVE("rlSetBlendMode", Raylib_rlSetBlendMode)
    SOLIX_EXPORT_NATIVE("raylib::rlSetBlendFactors", Raylib_rlSetBlendFactors)
    SOLIX_EXPORT_NATIVE("rlSetBlendFactors", Raylib_rlSetBlendFactors)
    SOLIX_EXPORT_NATIVE("raylib::rlSetBlendFactorsSeparate", Raylib_rlSetBlendFactorsSeparate)
    SOLIX_EXPORT_NATIVE("rlSetBlendFactorsSeparate", Raylib_rlSetBlendFactorsSeparate)
    SOLIX_EXPORT_NATIVE("raylib::rlglInit", Raylib_rlglInit)
    SOLIX_EXPORT_NATIVE("rlglInit", Raylib_rlglInit)
    SOLIX_EXPORT_NATIVE("raylib::rlglClose", Raylib_rlglClose)
    SOLIX_EXPORT_NATIVE("rlglClose", Raylib_rlglClose)
    SOLIX_EXPORT_NATIVE("raylib::rlLoadExtensions", Raylib_rlLoadExtensions)
    SOLIX_EXPORT_NATIVE("rlLoadExtensions", Raylib_rlLoadExtensions)
    SOLIX_EXPORT_NATIVE("raylib::rlGetProcAddress", Raylib_rlGetProcAddress)
    SOLIX_EXPORT_NATIVE("rlGetProcAddress", Raylib_rlGetProcAddress)
    SOLIX_EXPORT_NATIVE("raylib::rlGetVersion", Raylib_rlGetVersion)
    SOLIX_EXPORT_NATIVE("rlGetVersion", Raylib_rlGetVersion)
    SOLIX_EXPORT_NATIVE("raylib::rlSetFramebufferWidth", Raylib_rlSetFramebufferWidth)
    SOLIX_EXPORT_NATIVE("rlSetFramebufferWidth", Raylib_rlSetFramebufferWidth)
    SOLIX_EXPORT_NATIVE("raylib::rlGetFramebufferWidth", Raylib_rlGetFramebufferWidth)
    SOLIX_EXPORT_NATIVE("rlGetFramebufferWidth", Raylib_rlGetFramebufferWidth)
    SOLIX_EXPORT_NATIVE("raylib::rlSetFramebufferHeight", Raylib_rlSetFramebufferHeight)
    SOLIX_EXPORT_NATIVE("rlSetFramebufferHeight", Raylib_rlSetFramebufferHeight)
    SOLIX_EXPORT_NATIVE("raylib::rlGetFramebufferHeight", Raylib_rlGetFramebufferHeight)
    SOLIX_EXPORT_NATIVE("rlGetFramebufferHeight", Raylib_rlGetFramebufferHeight)
    SOLIX_EXPORT_NATIVE("raylib::rlGetTextureIdDefault", Raylib_rlGetTextureIdDefault)
    SOLIX_EXPORT_NATIVE("rlGetTextureIdDefault", Raylib_rlGetTextureIdDefault)
    SOLIX_EXPORT_NATIVE("raylib::rlGetShaderIdDefault", Raylib_rlGetShaderIdDefault)
    SOLIX_EXPORT_NATIVE("rlGetShaderIdDefault", Raylib_rlGetShaderIdDefault)
    SOLIX_EXPORT_NATIVE("raylib::rlGetShaderLocsDefault", Raylib_rlGetShaderLocsDefault)
    SOLIX_EXPORT_NATIVE("rlGetShaderLocsDefault", Raylib_rlGetShaderLocsDefault)
    SOLIX_EXPORT_NATIVE("raylib::rlLoadRenderBatch", Raylib_rlLoadRenderBatch)
    SOLIX_EXPORT_NATIVE("rlLoadRenderBatch", Raylib_rlLoadRenderBatch)
    SOLIX_EXPORT_NATIVE("raylib::rlUnloadRenderBatch", Raylib_rlUnloadRenderBatch)
    SOLIX_EXPORT_NATIVE("rlUnloadRenderBatch", Raylib_rlUnloadRenderBatch)
    SOLIX_EXPORT_NATIVE("raylib::rlDrawRenderBatch", Raylib_rlDrawRenderBatch)
    SOLIX_EXPORT_NATIVE("rlDrawRenderBatch", Raylib_rlDrawRenderBatch)
    SOLIX_EXPORT_NATIVE("raylib::rlSetRenderBatchActive", Raylib_rlSetRenderBatchActive)
    SOLIX_EXPORT_NATIVE("rlSetRenderBatchActive", Raylib_rlSetRenderBatchActive)
    SOLIX_EXPORT_NATIVE("raylib::rlDrawRenderBatchActive", Raylib_rlDrawRenderBatchActive)
    SOLIX_EXPORT_NATIVE("rlDrawRenderBatchActive", Raylib_rlDrawRenderBatchActive)
    SOLIX_EXPORT_NATIVE("raylib::rlCheckRenderBatchLimit", Raylib_rlCheckRenderBatchLimit)
    SOLIX_EXPORT_NATIVE("rlCheckRenderBatchLimit", Raylib_rlCheckRenderBatchLimit)
    SOLIX_EXPORT_NATIVE("raylib::rlSetTexture", Raylib_rlSetTexture)
    SOLIX_EXPORT_NATIVE("rlSetTexture", Raylib_rlSetTexture)
    SOLIX_EXPORT_NATIVE("raylib::rlLoadVertexArray", Raylib_rlLoadVertexArray)
    SOLIX_EXPORT_NATIVE("rlLoadVertexArray", Raylib_rlLoadVertexArray)
    SOLIX_EXPORT_NATIVE("raylib::rlLoadVertexBuffer", Raylib_rlLoadVertexBuffer)
    SOLIX_EXPORT_NATIVE("rlLoadVertexBuffer", Raylib_rlLoadVertexBuffer)
    SOLIX_EXPORT_NATIVE("raylib::rlLoadVertexBufferElement", Raylib_rlLoadVertexBufferElement)
    SOLIX_EXPORT_NATIVE("rlLoadVertexBufferElement", Raylib_rlLoadVertexBufferElement)
    SOLIX_EXPORT_NATIVE("raylib::rlUpdateVertexBuffer", Raylib_rlUpdateVertexBuffer)
    SOLIX_EXPORT_NATIVE("rlUpdateVertexBuffer", Raylib_rlUpdateVertexBuffer)
    SOLIX_EXPORT_NATIVE("raylib::rlUpdateVertexBufferElements", Raylib_rlUpdateVertexBufferElements)
    SOLIX_EXPORT_NATIVE("rlUpdateVertexBufferElements", Raylib_rlUpdateVertexBufferElements)
    SOLIX_EXPORT_NATIVE("raylib::rlUnloadVertexArray", Raylib_rlUnloadVertexArray)
    SOLIX_EXPORT_NATIVE("rlUnloadVertexArray", Raylib_rlUnloadVertexArray)
    SOLIX_EXPORT_NATIVE("raylib::rlUnloadVertexBuffer", Raylib_rlUnloadVertexBuffer)
    SOLIX_EXPORT_NATIVE("rlUnloadVertexBuffer", Raylib_rlUnloadVertexBuffer)
    SOLIX_EXPORT_NATIVE("raylib::rlSetVertexAttribute", Raylib_rlSetVertexAttribute)
    SOLIX_EXPORT_NATIVE("rlSetVertexAttribute", Raylib_rlSetVertexAttribute)
    SOLIX_EXPORT_NATIVE("raylib::rlSetVertexAttributeDivisor", Raylib_rlSetVertexAttributeDivisor)
    SOLIX_EXPORT_NATIVE("rlSetVertexAttributeDivisor", Raylib_rlSetVertexAttributeDivisor)
    SOLIX_EXPORT_NATIVE("raylib::rlSetVertexAttributeDefault", Raylib_rlSetVertexAttributeDefault)
    SOLIX_EXPORT_NATIVE("rlSetVertexAttributeDefault", Raylib_rlSetVertexAttributeDefault)
    SOLIX_EXPORT_NATIVE("raylib::rlDrawVertexArray", Raylib_rlDrawVertexArray)
    SOLIX_EXPORT_NATIVE("rlDrawVertexArray", Raylib_rlDrawVertexArray)
    SOLIX_EXPORT_NATIVE("raylib::rlDrawVertexArrayElements", Raylib_rlDrawVertexArrayElements)
    SOLIX_EXPORT_NATIVE("rlDrawVertexArrayElements", Raylib_rlDrawVertexArrayElements)
    SOLIX_EXPORT_NATIVE("raylib::rlDrawVertexArrayInstanced", Raylib_rlDrawVertexArrayInstanced)
    SOLIX_EXPORT_NATIVE("rlDrawVertexArrayInstanced", Raylib_rlDrawVertexArrayInstanced)
    SOLIX_EXPORT_NATIVE("raylib::rlDrawVertexArrayElementsInstanced", Raylib_rlDrawVertexArrayElementsInstanced)
    SOLIX_EXPORT_NATIVE("rlDrawVertexArrayElementsInstanced", Raylib_rlDrawVertexArrayElementsInstanced)
    SOLIX_EXPORT_NATIVE("raylib::rlLoadTexture", Raylib_rlLoadTexture)
    SOLIX_EXPORT_NATIVE("rlLoadTexture", Raylib_rlLoadTexture)
    SOLIX_EXPORT_NATIVE("raylib::rlLoadTextureDepth", Raylib_rlLoadTextureDepth)
    SOLIX_EXPORT_NATIVE("rlLoadTextureDepth", Raylib_rlLoadTextureDepth)
    SOLIX_EXPORT_NATIVE("raylib::rlLoadTextureCubemap", Raylib_rlLoadTextureCubemap)
    SOLIX_EXPORT_NATIVE("rlLoadTextureCubemap", Raylib_rlLoadTextureCubemap)
    SOLIX_EXPORT_NATIVE("raylib::rlUpdateTexture", Raylib_rlUpdateTexture)
    SOLIX_EXPORT_NATIVE("rlUpdateTexture", Raylib_rlUpdateTexture)
    SOLIX_EXPORT_NATIVE("raylib::rlGetGlTextureFormats", Raylib_rlGetGlTextureFormats)
    SOLIX_EXPORT_NATIVE("rlGetGlTextureFormats", Raylib_rlGetGlTextureFormats)
    SOLIX_EXPORT_NATIVE("raylib::rlGetPixelFormatName", Raylib_rlGetPixelFormatName)
    SOLIX_EXPORT_NATIVE("rlGetPixelFormatName", Raylib_rlGetPixelFormatName)
    SOLIX_EXPORT_NATIVE("raylib::rlUnloadTexture", Raylib_rlUnloadTexture)
    SOLIX_EXPORT_NATIVE("rlUnloadTexture", Raylib_rlUnloadTexture)
    SOLIX_EXPORT_NATIVE("raylib::rlGenTextureMipmaps", Raylib_rlGenTextureMipmaps)
    SOLIX_EXPORT_NATIVE("rlGenTextureMipmaps", Raylib_rlGenTextureMipmaps)
    SOLIX_EXPORT_NATIVE("raylib::rlReadTexturePixels", Raylib_rlReadTexturePixels)
    SOLIX_EXPORT_NATIVE("rlReadTexturePixels", Raylib_rlReadTexturePixels)
    SOLIX_EXPORT_NATIVE("raylib::rlReadScreenPixels", Raylib_rlReadScreenPixels)
    SOLIX_EXPORT_NATIVE("rlReadScreenPixels", Raylib_rlReadScreenPixels)
    SOLIX_EXPORT_NATIVE("raylib::rlLoadFramebuffer", Raylib_rlLoadFramebuffer)
    SOLIX_EXPORT_NATIVE("rlLoadFramebuffer", Raylib_rlLoadFramebuffer)
    SOLIX_EXPORT_NATIVE("raylib::rlFramebufferAttach", Raylib_rlFramebufferAttach)
    SOLIX_EXPORT_NATIVE("rlFramebufferAttach", Raylib_rlFramebufferAttach)
    SOLIX_EXPORT_NATIVE("raylib::rlFramebufferComplete", Raylib_rlFramebufferComplete)
    SOLIX_EXPORT_NATIVE("rlFramebufferComplete", Raylib_rlFramebufferComplete)
    SOLIX_EXPORT_NATIVE("raylib::rlUnloadFramebuffer", Raylib_rlUnloadFramebuffer)
    SOLIX_EXPORT_NATIVE("rlUnloadFramebuffer", Raylib_rlUnloadFramebuffer)
    SOLIX_EXPORT_NATIVE("raylib::rlCopyFramebuffer", Raylib_rlCopyFramebuffer)
    SOLIX_EXPORT_NATIVE("rlCopyFramebuffer", Raylib_rlCopyFramebuffer)
    SOLIX_EXPORT_NATIVE("raylib::rlResizeFramebuffer", Raylib_rlResizeFramebuffer)
    SOLIX_EXPORT_NATIVE("rlResizeFramebuffer", Raylib_rlResizeFramebuffer)
    SOLIX_EXPORT_NATIVE("raylib::rlLoadShader", Raylib_rlLoadShader)
    SOLIX_EXPORT_NATIVE("rlLoadShader", Raylib_rlLoadShader)
    SOLIX_EXPORT_NATIVE("raylib::rlLoadShaderProgram", Raylib_rlLoadShaderProgram)
    SOLIX_EXPORT_NATIVE("rlLoadShaderProgram", Raylib_rlLoadShaderProgram)
    SOLIX_EXPORT_NATIVE("raylib::rlLoadShaderProgramEx", Raylib_rlLoadShaderProgramEx)
    SOLIX_EXPORT_NATIVE("rlLoadShaderProgramEx", Raylib_rlLoadShaderProgramEx)
    SOLIX_EXPORT_NATIVE("raylib::rlLoadShaderProgramCompute", Raylib_rlLoadShaderProgramCompute)
    SOLIX_EXPORT_NATIVE("rlLoadShaderProgramCompute", Raylib_rlLoadShaderProgramCompute)
    SOLIX_EXPORT_NATIVE("raylib::rlUnloadShader", Raylib_rlUnloadShader)
    SOLIX_EXPORT_NATIVE("rlUnloadShader", Raylib_rlUnloadShader)
    SOLIX_EXPORT_NATIVE("raylib::rlUnloadShaderProgram", Raylib_rlUnloadShaderProgram)
    SOLIX_EXPORT_NATIVE("rlUnloadShaderProgram", Raylib_rlUnloadShaderProgram)
    SOLIX_EXPORT_NATIVE("raylib::rlGetLocationUniform", Raylib_rlGetLocationUniform)
    SOLIX_EXPORT_NATIVE("rlGetLocationUniform", Raylib_rlGetLocationUniform)
    SOLIX_EXPORT_NATIVE("raylib::rlGetLocationAttrib", Raylib_rlGetLocationAttrib)
    SOLIX_EXPORT_NATIVE("rlGetLocationAttrib", Raylib_rlGetLocationAttrib)
    SOLIX_EXPORT_NATIVE("raylib::rlSetUniform", Raylib_rlSetUniform)
    SOLIX_EXPORT_NATIVE("rlSetUniform", Raylib_rlSetUniform)
    SOLIX_EXPORT_NATIVE("raylib::rlSetUniformMatrix", Raylib_rlSetUniformMatrix)
    SOLIX_EXPORT_NATIVE("rlSetUniformMatrix", Raylib_rlSetUniformMatrix)
    SOLIX_EXPORT_NATIVE("raylib::rlSetUniformMatrices", Raylib_rlSetUniformMatrices)
    SOLIX_EXPORT_NATIVE("rlSetUniformMatrices", Raylib_rlSetUniformMatrices)
    SOLIX_EXPORT_NATIVE("raylib::rlSetUniformSampler", Raylib_rlSetUniformSampler)
    SOLIX_EXPORT_NATIVE("rlSetUniformSampler", Raylib_rlSetUniformSampler)
    SOLIX_EXPORT_NATIVE("raylib::rlSetShader", Raylib_rlSetShader)
    SOLIX_EXPORT_NATIVE("rlSetShader", Raylib_rlSetShader)
    SOLIX_EXPORT_NATIVE("raylib::rlComputeShaderDispatch", Raylib_rlComputeShaderDispatch)
    SOLIX_EXPORT_NATIVE("rlComputeShaderDispatch", Raylib_rlComputeShaderDispatch)
    SOLIX_EXPORT_NATIVE("raylib::rlLoadShaderBuffer", Raylib_rlLoadShaderBuffer)
    SOLIX_EXPORT_NATIVE("rlLoadShaderBuffer", Raylib_rlLoadShaderBuffer)
    SOLIX_EXPORT_NATIVE("raylib::rlUnloadShaderBuffer", Raylib_rlUnloadShaderBuffer)
    SOLIX_EXPORT_NATIVE("rlUnloadShaderBuffer", Raylib_rlUnloadShaderBuffer)
    SOLIX_EXPORT_NATIVE("raylib::rlUpdateShaderBuffer", Raylib_rlUpdateShaderBuffer)
    SOLIX_EXPORT_NATIVE("rlUpdateShaderBuffer", Raylib_rlUpdateShaderBuffer)
    SOLIX_EXPORT_NATIVE("raylib::rlBindShaderBuffer", Raylib_rlBindShaderBuffer)
    SOLIX_EXPORT_NATIVE("rlBindShaderBuffer", Raylib_rlBindShaderBuffer)
    SOLIX_EXPORT_NATIVE("raylib::rlReadShaderBuffer", Raylib_rlReadShaderBuffer)
    SOLIX_EXPORT_NATIVE("rlReadShaderBuffer", Raylib_rlReadShaderBuffer)
    SOLIX_EXPORT_NATIVE("raylib::rlCopyShaderBuffer", Raylib_rlCopyShaderBuffer)
    SOLIX_EXPORT_NATIVE("rlCopyShaderBuffer", Raylib_rlCopyShaderBuffer)
    SOLIX_EXPORT_NATIVE("raylib::rlGetShaderBufferSize", Raylib_rlGetShaderBufferSize)
    SOLIX_EXPORT_NATIVE("rlGetShaderBufferSize", Raylib_rlGetShaderBufferSize)
    SOLIX_EXPORT_NATIVE("raylib::rlBindImageTexture", Raylib_rlBindImageTexture)
    SOLIX_EXPORT_NATIVE("rlBindImageTexture", Raylib_rlBindImageTexture)
    SOLIX_EXPORT_NATIVE("raylib::rlGetMatrixModelview", Raylib_rlGetMatrixModelview)
    SOLIX_EXPORT_NATIVE("rlGetMatrixModelview", Raylib_rlGetMatrixModelview)
    SOLIX_EXPORT_NATIVE("raylib::rlGetMatrixProjection", Raylib_rlGetMatrixProjection)
    SOLIX_EXPORT_NATIVE("rlGetMatrixProjection", Raylib_rlGetMatrixProjection)
    SOLIX_EXPORT_NATIVE("raylib::rlGetMatrixTransform", Raylib_rlGetMatrixTransform)
    SOLIX_EXPORT_NATIVE("rlGetMatrixTransform", Raylib_rlGetMatrixTransform)
    SOLIX_EXPORT_NATIVE("raylib::rlGetMatrixProjectionStereo", Raylib_rlGetMatrixProjectionStereo)
    SOLIX_EXPORT_NATIVE("rlGetMatrixProjectionStereo", Raylib_rlGetMatrixProjectionStereo)
    SOLIX_EXPORT_NATIVE("raylib::rlGetMatrixViewOffsetStereo", Raylib_rlGetMatrixViewOffsetStereo)
    SOLIX_EXPORT_NATIVE("rlGetMatrixViewOffsetStereo", Raylib_rlGetMatrixViewOffsetStereo)
    SOLIX_EXPORT_NATIVE("raylib::rlSetMatrixProjection", Raylib_rlSetMatrixProjection)
    SOLIX_EXPORT_NATIVE("rlSetMatrixProjection", Raylib_rlSetMatrixProjection)
    SOLIX_EXPORT_NATIVE("raylib::rlSetMatrixModelview", Raylib_rlSetMatrixModelview)
    SOLIX_EXPORT_NATIVE("rlSetMatrixModelview", Raylib_rlSetMatrixModelview)
    SOLIX_EXPORT_NATIVE("raylib::rlSetMatrixProjectionStereo", Raylib_rlSetMatrixProjectionStereo)
    SOLIX_EXPORT_NATIVE("rlSetMatrixProjectionStereo", Raylib_rlSetMatrixProjectionStereo)
    SOLIX_EXPORT_NATIVE("raylib::rlSetMatrixViewOffsetStereo", Raylib_rlSetMatrixViewOffsetStereo)
    SOLIX_EXPORT_NATIVE("rlSetMatrixViewOffsetStereo", Raylib_rlSetMatrixViewOffsetStereo)
    SOLIX_EXPORT_NATIVE("raylib::rlLoadDrawCube", Raylib_rlLoadDrawCube)
    SOLIX_EXPORT_NATIVE("rlLoadDrawCube", Raylib_rlLoadDrawCube)
    SOLIX_EXPORT_NATIVE("raylib::rlLoadDrawQuad", Raylib_rlLoadDrawQuad)
    SOLIX_EXPORT_NATIVE("rlLoadDrawQuad", Raylib_rlLoadDrawQuad)
    SOLIX_EXPORT_NATIVE("raylib::Clamp", Raylib_Clamp)
    SOLIX_EXPORT_NATIVE("Clamp", Raylib_Clamp)
    SOLIX_EXPORT_NATIVE("raylib::Lerp", Raylib_Lerp)
    SOLIX_EXPORT_NATIVE("Lerp", Raylib_Lerp)
    SOLIX_EXPORT_NATIVE("raylib::Normalize", Raylib_Normalize)
    SOLIX_EXPORT_NATIVE("Normalize", Raylib_Normalize)
    SOLIX_EXPORT_NATIVE("raylib::Remap", Raylib_Remap)
    SOLIX_EXPORT_NATIVE("Remap", Raylib_Remap)
    SOLIX_EXPORT_NATIVE("raylib::Wrap", Raylib_Wrap)
    SOLIX_EXPORT_NATIVE("Wrap", Raylib_Wrap)
    SOLIX_EXPORT_NATIVE("raylib::FloatEquals", Raylib_FloatEquals)
    SOLIX_EXPORT_NATIVE("FloatEquals", Raylib_FloatEquals)
    SOLIX_EXPORT_NATIVE("raylib::Vector2Zero", Raylib_Vector2Zero)
    SOLIX_EXPORT_NATIVE("Vector2Zero", Raylib_Vector2Zero)
    SOLIX_EXPORT_NATIVE("raylib::Vector2One", Raylib_Vector2One)
    SOLIX_EXPORT_NATIVE("Vector2One", Raylib_Vector2One)
    SOLIX_EXPORT_NATIVE("raylib::Vector2Add", Raylib_Vector2Add)
    SOLIX_EXPORT_NATIVE("Vector2Add", Raylib_Vector2Add)
    SOLIX_EXPORT_NATIVE("raylib::Vector2AddValue", Raylib_Vector2AddValue)
    SOLIX_EXPORT_NATIVE("Vector2AddValue", Raylib_Vector2AddValue)
    SOLIX_EXPORT_NATIVE("raylib::Vector2Subtract", Raylib_Vector2Subtract)
    SOLIX_EXPORT_NATIVE("Vector2Subtract", Raylib_Vector2Subtract)
    SOLIX_EXPORT_NATIVE("raylib::Vector2SubtractValue", Raylib_Vector2SubtractValue)
    SOLIX_EXPORT_NATIVE("Vector2SubtractValue", Raylib_Vector2SubtractValue)
    SOLIX_EXPORT_NATIVE("raylib::Vector2Length", Raylib_Vector2Length)
    SOLIX_EXPORT_NATIVE("Vector2Length", Raylib_Vector2Length)
    SOLIX_EXPORT_NATIVE("raylib::Vector2LengthSqr", Raylib_Vector2LengthSqr)
    SOLIX_EXPORT_NATIVE("Vector2LengthSqr", Raylib_Vector2LengthSqr)
    SOLIX_EXPORT_NATIVE("raylib::Vector2DotProduct", Raylib_Vector2DotProduct)
    SOLIX_EXPORT_NATIVE("Vector2DotProduct", Raylib_Vector2DotProduct)
    SOLIX_EXPORT_NATIVE("raylib::Vector2CrossProduct", Raylib_Vector2CrossProduct)
    SOLIX_EXPORT_NATIVE("Vector2CrossProduct", Raylib_Vector2CrossProduct)
    SOLIX_EXPORT_NATIVE("raylib::Vector2Distance", Raylib_Vector2Distance)
    SOLIX_EXPORT_NATIVE("Vector2Distance", Raylib_Vector2Distance)
    SOLIX_EXPORT_NATIVE("raylib::Vector2DistanceSqr", Raylib_Vector2DistanceSqr)
    SOLIX_EXPORT_NATIVE("Vector2DistanceSqr", Raylib_Vector2DistanceSqr)
    SOLIX_EXPORT_NATIVE("raylib::Vector2Angle", Raylib_Vector2Angle)
    SOLIX_EXPORT_NATIVE("Vector2Angle", Raylib_Vector2Angle)
    SOLIX_EXPORT_NATIVE("raylib::Vector2LineAngle", Raylib_Vector2LineAngle)
    SOLIX_EXPORT_NATIVE("Vector2LineAngle", Raylib_Vector2LineAngle)
    SOLIX_EXPORT_NATIVE("raylib::Vector2Scale", Raylib_Vector2Scale)
    SOLIX_EXPORT_NATIVE("Vector2Scale", Raylib_Vector2Scale)
    SOLIX_EXPORT_NATIVE("raylib::Vector2Multiply", Raylib_Vector2Multiply)
    SOLIX_EXPORT_NATIVE("Vector2Multiply", Raylib_Vector2Multiply)
    SOLIX_EXPORT_NATIVE("raylib::Vector2Negate", Raylib_Vector2Negate)
    SOLIX_EXPORT_NATIVE("Vector2Negate", Raylib_Vector2Negate)
    SOLIX_EXPORT_NATIVE("raylib::Vector2Divide", Raylib_Vector2Divide)
    SOLIX_EXPORT_NATIVE("Vector2Divide", Raylib_Vector2Divide)
    SOLIX_EXPORT_NATIVE("raylib::Vector2Normalize", Raylib_Vector2Normalize)
    SOLIX_EXPORT_NATIVE("Vector2Normalize", Raylib_Vector2Normalize)
    SOLIX_EXPORT_NATIVE("raylib::Vector2Transform", Raylib_Vector2Transform)
    SOLIX_EXPORT_NATIVE("Vector2Transform", Raylib_Vector2Transform)
    SOLIX_EXPORT_NATIVE("raylib::Vector2Lerp", Raylib_Vector2Lerp)
    SOLIX_EXPORT_NATIVE("Vector2Lerp", Raylib_Vector2Lerp)
    SOLIX_EXPORT_NATIVE("raylib::Vector2Reflect", Raylib_Vector2Reflect)
    SOLIX_EXPORT_NATIVE("Vector2Reflect", Raylib_Vector2Reflect)
    SOLIX_EXPORT_NATIVE("raylib::Vector2Min", Raylib_Vector2Min)
    SOLIX_EXPORT_NATIVE("Vector2Min", Raylib_Vector2Min)
    SOLIX_EXPORT_NATIVE("raylib::Vector2Max", Raylib_Vector2Max)
    SOLIX_EXPORT_NATIVE("Vector2Max", Raylib_Vector2Max)
    SOLIX_EXPORT_NATIVE("raylib::Vector2Rotate", Raylib_Vector2Rotate)
    SOLIX_EXPORT_NATIVE("Vector2Rotate", Raylib_Vector2Rotate)
    SOLIX_EXPORT_NATIVE("raylib::Vector2MoveTowards", Raylib_Vector2MoveTowards)
    SOLIX_EXPORT_NATIVE("Vector2MoveTowards", Raylib_Vector2MoveTowards)
    SOLIX_EXPORT_NATIVE("raylib::Vector2Invert", Raylib_Vector2Invert)
    SOLIX_EXPORT_NATIVE("Vector2Invert", Raylib_Vector2Invert)
    SOLIX_EXPORT_NATIVE("raylib::Vector2Clamp", Raylib_Vector2Clamp)
    SOLIX_EXPORT_NATIVE("Vector2Clamp", Raylib_Vector2Clamp)
    SOLIX_EXPORT_NATIVE("raylib::Vector2ClampValue", Raylib_Vector2ClampValue)
    SOLIX_EXPORT_NATIVE("Vector2ClampValue", Raylib_Vector2ClampValue)
    SOLIX_EXPORT_NATIVE("raylib::Vector2Equals", Raylib_Vector2Equals)
    SOLIX_EXPORT_NATIVE("Vector2Equals", Raylib_Vector2Equals)
    SOLIX_EXPORT_NATIVE("raylib::Vector2Refract", Raylib_Vector2Refract)
    SOLIX_EXPORT_NATIVE("Vector2Refract", Raylib_Vector2Refract)
    SOLIX_EXPORT_NATIVE("raylib::Vector3Zero", Raylib_Vector3Zero)
    SOLIX_EXPORT_NATIVE("Vector3Zero", Raylib_Vector3Zero)
    SOLIX_EXPORT_NATIVE("raylib::Vector3One", Raylib_Vector3One)
    SOLIX_EXPORT_NATIVE("Vector3One", Raylib_Vector3One)
    SOLIX_EXPORT_NATIVE("raylib::Vector3Add", Raylib_Vector3Add)
    SOLIX_EXPORT_NATIVE("Vector3Add", Raylib_Vector3Add)
    SOLIX_EXPORT_NATIVE("raylib::Vector3AddValue", Raylib_Vector3AddValue)
    SOLIX_EXPORT_NATIVE("Vector3AddValue", Raylib_Vector3AddValue)
    SOLIX_EXPORT_NATIVE("raylib::Vector3Subtract", Raylib_Vector3Subtract)
    SOLIX_EXPORT_NATIVE("Vector3Subtract", Raylib_Vector3Subtract)
    SOLIX_EXPORT_NATIVE("raylib::Vector3SubtractValue", Raylib_Vector3SubtractValue)
    SOLIX_EXPORT_NATIVE("Vector3SubtractValue", Raylib_Vector3SubtractValue)
    SOLIX_EXPORT_NATIVE("raylib::Vector3Scale", Raylib_Vector3Scale)
    SOLIX_EXPORT_NATIVE("Vector3Scale", Raylib_Vector3Scale)
    SOLIX_EXPORT_NATIVE("raylib::Vector3Multiply", Raylib_Vector3Multiply)
    SOLIX_EXPORT_NATIVE("Vector3Multiply", Raylib_Vector3Multiply)
    SOLIX_EXPORT_NATIVE("raylib::Vector3CrossProduct", Raylib_Vector3CrossProduct)
    SOLIX_EXPORT_NATIVE("Vector3CrossProduct", Raylib_Vector3CrossProduct)
    SOLIX_EXPORT_NATIVE("raylib::Vector3Perpendicular", Raylib_Vector3Perpendicular)
    SOLIX_EXPORT_NATIVE("Vector3Perpendicular", Raylib_Vector3Perpendicular)
    SOLIX_EXPORT_NATIVE("raylib::Vector3Length", Raylib_Vector3Length)
    SOLIX_EXPORT_NATIVE("Vector3Length", Raylib_Vector3Length)
    SOLIX_EXPORT_NATIVE("raylib::Vector3LengthSqr", Raylib_Vector3LengthSqr)
    SOLIX_EXPORT_NATIVE("Vector3LengthSqr", Raylib_Vector3LengthSqr)
    SOLIX_EXPORT_NATIVE("raylib::Vector3DotProduct", Raylib_Vector3DotProduct)
    SOLIX_EXPORT_NATIVE("Vector3DotProduct", Raylib_Vector3DotProduct)
    SOLIX_EXPORT_NATIVE("raylib::Vector3Distance", Raylib_Vector3Distance)
    SOLIX_EXPORT_NATIVE("Vector3Distance", Raylib_Vector3Distance)
    SOLIX_EXPORT_NATIVE("raylib::Vector3DistanceSqr", Raylib_Vector3DistanceSqr)
    SOLIX_EXPORT_NATIVE("Vector3DistanceSqr", Raylib_Vector3DistanceSqr)
    SOLIX_EXPORT_NATIVE("raylib::Vector3Angle", Raylib_Vector3Angle)
    SOLIX_EXPORT_NATIVE("Vector3Angle", Raylib_Vector3Angle)
    SOLIX_EXPORT_NATIVE("raylib::Vector3Negate", Raylib_Vector3Negate)
    SOLIX_EXPORT_NATIVE("Vector3Negate", Raylib_Vector3Negate)
    SOLIX_EXPORT_NATIVE("raylib::Vector3Divide", Raylib_Vector3Divide)
    SOLIX_EXPORT_NATIVE("Vector3Divide", Raylib_Vector3Divide)
    SOLIX_EXPORT_NATIVE("raylib::Vector3Normalize", Raylib_Vector3Normalize)
    SOLIX_EXPORT_NATIVE("Vector3Normalize", Raylib_Vector3Normalize)
    SOLIX_EXPORT_NATIVE("raylib::Vector3Project", Raylib_Vector3Project)
    SOLIX_EXPORT_NATIVE("Vector3Project", Raylib_Vector3Project)
    SOLIX_EXPORT_NATIVE("raylib::Vector3Reject", Raylib_Vector3Reject)
    SOLIX_EXPORT_NATIVE("Vector3Reject", Raylib_Vector3Reject)
    SOLIX_EXPORT_NATIVE("raylib::Vector3OrthoNormalize", Raylib_Vector3OrthoNormalize)
    SOLIX_EXPORT_NATIVE("Vector3OrthoNormalize", Raylib_Vector3OrthoNormalize)
    SOLIX_EXPORT_NATIVE("raylib::Vector3Transform", Raylib_Vector3Transform)
    SOLIX_EXPORT_NATIVE("Vector3Transform", Raylib_Vector3Transform)
    SOLIX_EXPORT_NATIVE("raylib::Vector3RotateByQuaternion", Raylib_Vector3RotateByQuaternion)
    SOLIX_EXPORT_NATIVE("Vector3RotateByQuaternion", Raylib_Vector3RotateByQuaternion)
    SOLIX_EXPORT_NATIVE("raylib::Vector3RotateByAxisAngle", Raylib_Vector3RotateByAxisAngle)
    SOLIX_EXPORT_NATIVE("Vector3RotateByAxisAngle", Raylib_Vector3RotateByAxisAngle)
    SOLIX_EXPORT_NATIVE("raylib::Vector3MoveTowards", Raylib_Vector3MoveTowards)
    SOLIX_EXPORT_NATIVE("Vector3MoveTowards", Raylib_Vector3MoveTowards)
    SOLIX_EXPORT_NATIVE("raylib::Vector3Lerp", Raylib_Vector3Lerp)
    SOLIX_EXPORT_NATIVE("Vector3Lerp", Raylib_Vector3Lerp)
    SOLIX_EXPORT_NATIVE("raylib::Vector3CubicHermite", Raylib_Vector3CubicHermite)
    SOLIX_EXPORT_NATIVE("Vector3CubicHermite", Raylib_Vector3CubicHermite)
    SOLIX_EXPORT_NATIVE("raylib::Vector3Reflect", Raylib_Vector3Reflect)
    SOLIX_EXPORT_NATIVE("Vector3Reflect", Raylib_Vector3Reflect)
    SOLIX_EXPORT_NATIVE("raylib::Vector3Min", Raylib_Vector3Min)
    SOLIX_EXPORT_NATIVE("Vector3Min", Raylib_Vector3Min)
    SOLIX_EXPORT_NATIVE("raylib::Vector3Max", Raylib_Vector3Max)
    SOLIX_EXPORT_NATIVE("Vector3Max", Raylib_Vector3Max)
    SOLIX_EXPORT_NATIVE("raylib::Vector3Barycenter", Raylib_Vector3Barycenter)
    SOLIX_EXPORT_NATIVE("Vector3Barycenter", Raylib_Vector3Barycenter)
    SOLIX_EXPORT_NATIVE("raylib::Vector3Unproject", Raylib_Vector3Unproject)
    SOLIX_EXPORT_NATIVE("Vector3Unproject", Raylib_Vector3Unproject)
    SOLIX_EXPORT_NATIVE("raylib::Vector3ToFloatV", Raylib_Vector3ToFloatV)
    SOLIX_EXPORT_NATIVE("Vector3ToFloatV", Raylib_Vector3ToFloatV)
    SOLIX_EXPORT_NATIVE("raylib::Vector3Invert", Raylib_Vector3Invert)
    SOLIX_EXPORT_NATIVE("Vector3Invert", Raylib_Vector3Invert)
    SOLIX_EXPORT_NATIVE("raylib::Vector3Clamp", Raylib_Vector3Clamp)
    SOLIX_EXPORT_NATIVE("Vector3Clamp", Raylib_Vector3Clamp)
    SOLIX_EXPORT_NATIVE("raylib::Vector3ClampValue", Raylib_Vector3ClampValue)
    SOLIX_EXPORT_NATIVE("Vector3ClampValue", Raylib_Vector3ClampValue)
    SOLIX_EXPORT_NATIVE("raylib::Vector3Equals", Raylib_Vector3Equals)
    SOLIX_EXPORT_NATIVE("Vector3Equals", Raylib_Vector3Equals)
    SOLIX_EXPORT_NATIVE("raylib::Vector3Refract", Raylib_Vector3Refract)
    SOLIX_EXPORT_NATIVE("Vector3Refract", Raylib_Vector3Refract)
    SOLIX_EXPORT_NATIVE("raylib::Vector4Zero", Raylib_Vector4Zero)
    SOLIX_EXPORT_NATIVE("Vector4Zero", Raylib_Vector4Zero)
    SOLIX_EXPORT_NATIVE("raylib::Vector4One", Raylib_Vector4One)
    SOLIX_EXPORT_NATIVE("Vector4One", Raylib_Vector4One)
    SOLIX_EXPORT_NATIVE("raylib::Vector4Add", Raylib_Vector4Add)
    SOLIX_EXPORT_NATIVE("Vector4Add", Raylib_Vector4Add)
    SOLIX_EXPORT_NATIVE("raylib::Vector4AddValue", Raylib_Vector4AddValue)
    SOLIX_EXPORT_NATIVE("Vector4AddValue", Raylib_Vector4AddValue)
    SOLIX_EXPORT_NATIVE("raylib::Vector4Subtract", Raylib_Vector4Subtract)
    SOLIX_EXPORT_NATIVE("Vector4Subtract", Raylib_Vector4Subtract)
    SOLIX_EXPORT_NATIVE("raylib::Vector4SubtractValue", Raylib_Vector4SubtractValue)
    SOLIX_EXPORT_NATIVE("Vector4SubtractValue", Raylib_Vector4SubtractValue)
    SOLIX_EXPORT_NATIVE("raylib::Vector4Length", Raylib_Vector4Length)
    SOLIX_EXPORT_NATIVE("Vector4Length", Raylib_Vector4Length)
    SOLIX_EXPORT_NATIVE("raylib::Vector4LengthSqr", Raylib_Vector4LengthSqr)
    SOLIX_EXPORT_NATIVE("Vector4LengthSqr", Raylib_Vector4LengthSqr)
    SOLIX_EXPORT_NATIVE("raylib::Vector4DotProduct", Raylib_Vector4DotProduct)
    SOLIX_EXPORT_NATIVE("Vector4DotProduct", Raylib_Vector4DotProduct)
    SOLIX_EXPORT_NATIVE("raylib::Vector4Distance", Raylib_Vector4Distance)
    SOLIX_EXPORT_NATIVE("Vector4Distance", Raylib_Vector4Distance)
    SOLIX_EXPORT_NATIVE("raylib::Vector4DistanceSqr", Raylib_Vector4DistanceSqr)
    SOLIX_EXPORT_NATIVE("Vector4DistanceSqr", Raylib_Vector4DistanceSqr)
    SOLIX_EXPORT_NATIVE("raylib::Vector4Scale", Raylib_Vector4Scale)
    SOLIX_EXPORT_NATIVE("Vector4Scale", Raylib_Vector4Scale)
    SOLIX_EXPORT_NATIVE("raylib::Vector4Multiply", Raylib_Vector4Multiply)
    SOLIX_EXPORT_NATIVE("Vector4Multiply", Raylib_Vector4Multiply)
    SOLIX_EXPORT_NATIVE("raylib::Vector4Negate", Raylib_Vector4Negate)
    SOLIX_EXPORT_NATIVE("Vector4Negate", Raylib_Vector4Negate)
    SOLIX_EXPORT_NATIVE("raylib::Vector4Divide", Raylib_Vector4Divide)
    SOLIX_EXPORT_NATIVE("Vector4Divide", Raylib_Vector4Divide)
    SOLIX_EXPORT_NATIVE("raylib::Vector4Normalize", Raylib_Vector4Normalize)
    SOLIX_EXPORT_NATIVE("Vector4Normalize", Raylib_Vector4Normalize)
    SOLIX_EXPORT_NATIVE("raylib::Vector4Min", Raylib_Vector4Min)
    SOLIX_EXPORT_NATIVE("Vector4Min", Raylib_Vector4Min)
    SOLIX_EXPORT_NATIVE("raylib::Vector4Max", Raylib_Vector4Max)
    SOLIX_EXPORT_NATIVE("Vector4Max", Raylib_Vector4Max)
    SOLIX_EXPORT_NATIVE("raylib::Vector4Lerp", Raylib_Vector4Lerp)
    SOLIX_EXPORT_NATIVE("Vector4Lerp", Raylib_Vector4Lerp)
    SOLIX_EXPORT_NATIVE("raylib::Vector4MoveTowards", Raylib_Vector4MoveTowards)
    SOLIX_EXPORT_NATIVE("Vector4MoveTowards", Raylib_Vector4MoveTowards)
    SOLIX_EXPORT_NATIVE("raylib::Vector4Invert", Raylib_Vector4Invert)
    SOLIX_EXPORT_NATIVE("Vector4Invert", Raylib_Vector4Invert)
    SOLIX_EXPORT_NATIVE("raylib::Vector4Equals", Raylib_Vector4Equals)
    SOLIX_EXPORT_NATIVE("Vector4Equals", Raylib_Vector4Equals)
    SOLIX_EXPORT_NATIVE("raylib::MatrixDeterminant", Raylib_MatrixDeterminant)
    SOLIX_EXPORT_NATIVE("MatrixDeterminant", Raylib_MatrixDeterminant)
    SOLIX_EXPORT_NATIVE("raylib::MatrixTrace", Raylib_MatrixTrace)
    SOLIX_EXPORT_NATIVE("MatrixTrace", Raylib_MatrixTrace)
    SOLIX_EXPORT_NATIVE("raylib::MatrixTranspose", Raylib_MatrixTranspose)
    SOLIX_EXPORT_NATIVE("MatrixTranspose", Raylib_MatrixTranspose)
    SOLIX_EXPORT_NATIVE("raylib::MatrixInvert", Raylib_MatrixInvert)
    SOLIX_EXPORT_NATIVE("MatrixInvert", Raylib_MatrixInvert)
    SOLIX_EXPORT_NATIVE("raylib::MatrixIdentity", Raylib_MatrixIdentity)
    SOLIX_EXPORT_NATIVE("MatrixIdentity", Raylib_MatrixIdentity)
    SOLIX_EXPORT_NATIVE("raylib::MatrixAdd", Raylib_MatrixAdd)
    SOLIX_EXPORT_NATIVE("MatrixAdd", Raylib_MatrixAdd)
    SOLIX_EXPORT_NATIVE("raylib::MatrixSubtract", Raylib_MatrixSubtract)
    SOLIX_EXPORT_NATIVE("MatrixSubtract", Raylib_MatrixSubtract)
    SOLIX_EXPORT_NATIVE("raylib::MatrixMultiply", Raylib_MatrixMultiply)
    SOLIX_EXPORT_NATIVE("MatrixMultiply", Raylib_MatrixMultiply)
    SOLIX_EXPORT_NATIVE("raylib::MatrixMultiplyValue", Raylib_MatrixMultiplyValue)
    SOLIX_EXPORT_NATIVE("MatrixMultiplyValue", Raylib_MatrixMultiplyValue)
    SOLIX_EXPORT_NATIVE("raylib::MatrixTranslate", Raylib_MatrixTranslate)
    SOLIX_EXPORT_NATIVE("MatrixTranslate", Raylib_MatrixTranslate)
    SOLIX_EXPORT_NATIVE("raylib::MatrixRotate", Raylib_MatrixRotate)
    SOLIX_EXPORT_NATIVE("MatrixRotate", Raylib_MatrixRotate)
    SOLIX_EXPORT_NATIVE("raylib::MatrixRotateX", Raylib_MatrixRotateX)
    SOLIX_EXPORT_NATIVE("MatrixRotateX", Raylib_MatrixRotateX)
    SOLIX_EXPORT_NATIVE("raylib::MatrixRotateY", Raylib_MatrixRotateY)
    SOLIX_EXPORT_NATIVE("MatrixRotateY", Raylib_MatrixRotateY)
    SOLIX_EXPORT_NATIVE("raylib::MatrixRotateZ", Raylib_MatrixRotateZ)
    SOLIX_EXPORT_NATIVE("MatrixRotateZ", Raylib_MatrixRotateZ)
    SOLIX_EXPORT_NATIVE("raylib::MatrixRotateXYZ", Raylib_MatrixRotateXYZ)
    SOLIX_EXPORT_NATIVE("MatrixRotateXYZ", Raylib_MatrixRotateXYZ)
    SOLIX_EXPORT_NATIVE("raylib::MatrixRotateZYX", Raylib_MatrixRotateZYX)
    SOLIX_EXPORT_NATIVE("MatrixRotateZYX", Raylib_MatrixRotateZYX)
    SOLIX_EXPORT_NATIVE("raylib::MatrixScale", Raylib_MatrixScale)
    SOLIX_EXPORT_NATIVE("MatrixScale", Raylib_MatrixScale)
    SOLIX_EXPORT_NATIVE("raylib::MatrixFrustum", Raylib_MatrixFrustum)
    SOLIX_EXPORT_NATIVE("MatrixFrustum", Raylib_MatrixFrustum)
    SOLIX_EXPORT_NATIVE("raylib::MatrixPerspective", Raylib_MatrixPerspective)
    SOLIX_EXPORT_NATIVE("MatrixPerspective", Raylib_MatrixPerspective)
    SOLIX_EXPORT_NATIVE("raylib::MatrixOrtho", Raylib_MatrixOrtho)
    SOLIX_EXPORT_NATIVE("MatrixOrtho", Raylib_MatrixOrtho)
    SOLIX_EXPORT_NATIVE("raylib::MatrixLookAt", Raylib_MatrixLookAt)
    SOLIX_EXPORT_NATIVE("MatrixLookAt", Raylib_MatrixLookAt)
    SOLIX_EXPORT_NATIVE("raylib::MatrixToFloatV", Raylib_MatrixToFloatV)
    SOLIX_EXPORT_NATIVE("MatrixToFloatV", Raylib_MatrixToFloatV)
    SOLIX_EXPORT_NATIVE("raylib::QuaternionAdd", Raylib_QuaternionAdd)
    SOLIX_EXPORT_NATIVE("QuaternionAdd", Raylib_QuaternionAdd)
    SOLIX_EXPORT_NATIVE("raylib::QuaternionAddValue", Raylib_QuaternionAddValue)
    SOLIX_EXPORT_NATIVE("QuaternionAddValue", Raylib_QuaternionAddValue)
    SOLIX_EXPORT_NATIVE("raylib::QuaternionSubtract", Raylib_QuaternionSubtract)
    SOLIX_EXPORT_NATIVE("QuaternionSubtract", Raylib_QuaternionSubtract)
    SOLIX_EXPORT_NATIVE("raylib::QuaternionSubtractValue", Raylib_QuaternionSubtractValue)
    SOLIX_EXPORT_NATIVE("QuaternionSubtractValue", Raylib_QuaternionSubtractValue)
    SOLIX_EXPORT_NATIVE("raylib::QuaternionIdentity", Raylib_QuaternionIdentity)
    SOLIX_EXPORT_NATIVE("QuaternionIdentity", Raylib_QuaternionIdentity)
    SOLIX_EXPORT_NATIVE("raylib::QuaternionLength", Raylib_QuaternionLength)
    SOLIX_EXPORT_NATIVE("QuaternionLength", Raylib_QuaternionLength)
    SOLIX_EXPORT_NATIVE("raylib::QuaternionNormalize", Raylib_QuaternionNormalize)
    SOLIX_EXPORT_NATIVE("QuaternionNormalize", Raylib_QuaternionNormalize)
    SOLIX_EXPORT_NATIVE("raylib::QuaternionInvert", Raylib_QuaternionInvert)
    SOLIX_EXPORT_NATIVE("QuaternionInvert", Raylib_QuaternionInvert)
    SOLIX_EXPORT_NATIVE("raylib::QuaternionMultiply", Raylib_QuaternionMultiply)
    SOLIX_EXPORT_NATIVE("QuaternionMultiply", Raylib_QuaternionMultiply)
    SOLIX_EXPORT_NATIVE("raylib::QuaternionScale", Raylib_QuaternionScale)
    SOLIX_EXPORT_NATIVE("QuaternionScale", Raylib_QuaternionScale)
    SOLIX_EXPORT_NATIVE("raylib::QuaternionDivide", Raylib_QuaternionDivide)
    SOLIX_EXPORT_NATIVE("QuaternionDivide", Raylib_QuaternionDivide)
    SOLIX_EXPORT_NATIVE("raylib::QuaternionLerp", Raylib_QuaternionLerp)
    SOLIX_EXPORT_NATIVE("QuaternionLerp", Raylib_QuaternionLerp)
    SOLIX_EXPORT_NATIVE("raylib::QuaternionNlerp", Raylib_QuaternionNlerp)
    SOLIX_EXPORT_NATIVE("QuaternionNlerp", Raylib_QuaternionNlerp)
    SOLIX_EXPORT_NATIVE("raylib::QuaternionSlerp", Raylib_QuaternionSlerp)
    SOLIX_EXPORT_NATIVE("QuaternionSlerp", Raylib_QuaternionSlerp)
    SOLIX_EXPORT_NATIVE("raylib::QuaternionCubicHermiteSpline", Raylib_QuaternionCubicHermiteSpline)
    SOLIX_EXPORT_NATIVE("QuaternionCubicHermiteSpline", Raylib_QuaternionCubicHermiteSpline)
    SOLIX_EXPORT_NATIVE("raylib::QuaternionFromVector3ToVector3", Raylib_QuaternionFromVector3ToVector3)
    SOLIX_EXPORT_NATIVE("QuaternionFromVector3ToVector3", Raylib_QuaternionFromVector3ToVector3)
    SOLIX_EXPORT_NATIVE("raylib::QuaternionFromMatrix", Raylib_QuaternionFromMatrix)
    SOLIX_EXPORT_NATIVE("QuaternionFromMatrix", Raylib_QuaternionFromMatrix)
    SOLIX_EXPORT_NATIVE("raylib::QuaternionToMatrix", Raylib_QuaternionToMatrix)
    SOLIX_EXPORT_NATIVE("QuaternionToMatrix", Raylib_QuaternionToMatrix)
    SOLIX_EXPORT_NATIVE("raylib::QuaternionFromAxisAngle", Raylib_QuaternionFromAxisAngle)
    SOLIX_EXPORT_NATIVE("QuaternionFromAxisAngle", Raylib_QuaternionFromAxisAngle)
    SOLIX_EXPORT_NATIVE("raylib::QuaternionToAxisAngle", Raylib_QuaternionToAxisAngle)
    SOLIX_EXPORT_NATIVE("QuaternionToAxisAngle", Raylib_QuaternionToAxisAngle)
    SOLIX_EXPORT_NATIVE("raylib::QuaternionFromEuler", Raylib_QuaternionFromEuler)
    SOLIX_EXPORT_NATIVE("QuaternionFromEuler", Raylib_QuaternionFromEuler)
    SOLIX_EXPORT_NATIVE("raylib::QuaternionToEuler", Raylib_QuaternionToEuler)
    SOLIX_EXPORT_NATIVE("QuaternionToEuler", Raylib_QuaternionToEuler)
    SOLIX_EXPORT_NATIVE("raylib::QuaternionTransform", Raylib_QuaternionTransform)
    SOLIX_EXPORT_NATIVE("QuaternionTransform", Raylib_QuaternionTransform)
    SOLIX_EXPORT_NATIVE("raylib::QuaternionEquals", Raylib_QuaternionEquals)
    SOLIX_EXPORT_NATIVE("QuaternionEquals", Raylib_QuaternionEquals)
    SOLIX_EXPORT_NATIVE("raylib::MatrixCompose", Raylib_MatrixCompose)
    SOLIX_EXPORT_NATIVE("MatrixCompose", Raylib_MatrixCompose)
    SOLIX_EXPORT_NATIVE("raylib::MatrixDecompose", Raylib_MatrixDecompose)
    SOLIX_EXPORT_NATIVE("MatrixDecompose", Raylib_MatrixDecompose)
    SOLIX_EXPORT_NATIVE("raylib::UploadMeshQuads", Raylib_UploadMeshQuads)
    SOLIX_EXPORT_NATIVE("UploadMeshQuads", Raylib_UploadMeshQuads)
SOLIX_EXPORT_NATIVES_END()

