#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_140067880.h"

#define FD_SLOTS_class_1463768a0 FD_SLOTS_class_1463720d0
struct class_1463768a0_vtbl { FD_SLOTS_class_1463768a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463768a0_vtbl) == 256, "");
#define FD_FIELDS_class_1463768a0 FD_FIELDS_class_1463720d0 \
    union { uint32_t f0x38_32; float f0x38_f32; }; \
    uint32_t f0x3c_32; \
    union { uint32_t f0x40_32; float f0x40_f32; }; \
    union { uint32_t f0x44_32; float f0x44_f32; }; \
    union { uint32_t f0x48_32; float f0x48_f32; }; \
    union { uint32_t f0x4c_32; float f0x4c_f32; }; \
    uint8_t f0x50_8; \
    uint8_t _pad_0x51[7];
struct class_1463768a0 { union { struct class_1463768a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463768a0 
#ifdef __cplusplus
int8_t vf11(void *a2, uint64_t a3, struct s_1402751f0_32 *a4); int8_t vf7(struct s_142d1aaa0_1 *a2, void *a3, void *a4); struct class_1463768a0 * ctor(); uint64_t vf3(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463768a0) == 88, "");

struct class_1463768a0;

void sub_142d1aa60(uint64_t a1, struct class_1463768a0 *a2);

#ifdef __cplusplus
}
#endif
