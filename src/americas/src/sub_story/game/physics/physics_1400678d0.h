#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_140067880.h"

#define FD_SLOTS_class_1463763a0 FD_SLOTS_class_1463720d0
struct class_1463763a0_vtbl { FD_SLOTS_class_1463763a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463763a0_vtbl) == 256, "");
#define FD_FIELDS_class_1463763a0 FD_FIELDS_class_1463720d0 \
    union { uint32_t f0x38_32; float f0x38_f32; }; \
    union { uint32_t f0x3c_32; float f0x3c_f32; }; \
    union { uint32_t f0x40_32; float f0x40_f32; }; \
    union { uint32_t f0x44_32; float f0x44_f32; }; \
    uint32_t f0x48_32; \
    union { uint32_t f0x4c_32; float f0x4c_f32; }; \
    union { uint32_t f0x50_32; float f0x50_f32; }; \
    uint8_t f0x54_8; \
    uint8_t f0x55_8; \
    uint8_t f0x56_8; \
    uint8_t f0x57_8; \
    uint8_t f0x58_8; \
    uint8_t f0x59_8; \
    uint8_t f0x5a_8; \
    uint8_t f0x5b_8; \
    uint8_t f0x5c_8; \
    uint8_t f0x5d_8; \
    uint8_t _pad_0x5e[2]; \
    uint32_t f0x60_32; \
    uint8_t _pad_0x64[4];
struct class_1463763a0 { union { struct class_1463763a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463763a0 
#ifdef __cplusplus
float vf10(struct s_14013d010_1 *a2, struct class_146661740 *a3); float vf16(); int32_t vf20(struct s_141fd5c50_1 *a2); int32_t vf24(struct s_1400682f0_1 *a2, struct s_1400682f0_2 *a3); int8_t vf17(); int8_t vf25(); int8_t vf27(); int8_t vf7(struct s_14165f0c0_1 *a2, void *a3, void *a4); struct class_1463763a0 * ctor(); uint64_t vf3(void *a2); void sub_1455278f0(void *a2, struct s_140067d10_34 *a3); void vf18(struct s_142d1c6c0_1 *a2, struct s_142d19770_2 *a3); void vf19(struct s_141044b60_1 *a2, struct s_1406604a0_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463763a0) == 104, "");

struct class_1463763a0;

extern const uint8_t g_146167798[];


#ifdef __cplusplus
}
#endif
