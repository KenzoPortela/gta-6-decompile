#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_145734aa0.h"

#define FD_SLOTS_class_1463f14e0 FD_SLOTS_class_1463f12a0
struct class_1463f14e0_vtbl { FD_SLOTS_class_1463f14e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f14e0_vtbl) == 64, "");
#define FD_FIELDS_class_1463f14e0 FD_FIELDS_class_1463f12a0 \
    uint8_t _pad_0x14[36]; \
    union { uint32_t f0x38_32; float f0x38_f32; }; \
    union { uint32_t f0x3c_32; float f0x3c_f32; }; \
    uint32_t f0x40_32; \
    uint32_t f0x44_32;
struct class_1463f14e0 { union { struct class_1463f14e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f14e0 
#ifdef __cplusplus
int32_t vf3(); struct class_1463f14e0 * ctor(struct s_1410d5e10_1 *a2); struct class_1463f14e0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f14e0) == 72, "");

struct class_1463f14e0;


#ifdef __cplusplus
}
#endif
