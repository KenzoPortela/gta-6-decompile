#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_140067880.h"

#define FD_SLOTS_class_1463764a0 FD_SLOTS_class_1463720d0
struct class_1463764a0_vtbl { FD_SLOTS_class_1463764a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463764a0_vtbl) == 256, "");
#define FD_FIELDS_class_1463764a0 FD_FIELDS_class_1463720d0 \
    uint8_t _pad_0x38[4]; \
    union { uint32_t f0x3c_32; float f0x3c_f32; }; \
    union { uint32_t f0x40_32; float f0x40_f32; }; \
    uint8_t _pad_0x44[4]; \
    uint8_t f0x48_8; \
    uint8_t f0x49_8; \
    uint8_t _pad_0x4a[6];
struct class_1463764a0 { union { struct class_1463764a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463764a0 
#ifdef __cplusplus
float vf16(); int32_t vf18(void *a2, struct s_142d19770_2 *a3); int32_t vf19(void *a2, struct s_1406604a0_0 *a3); int8_t vf11(void *a2, uint64_t a3, struct s_140358ae0_3 *a4); struct class_1463764a0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463764a0) == 80, "");

struct class_1463764a0;

void sub_142d1c100(uint64_t a1, struct class_1463764a0 *a2);

#ifdef __cplusplus
}
#endif
