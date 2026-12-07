#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_145734aa0.h"
#define s_141149470_32 s_1401aded0_32

#define FD_SLOTS_class_1463f1360 FD_SLOTS_class_1463f12a0
struct class_1463f1360_vtbl { FD_SLOTS_class_1463f1360 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f1360_vtbl) == 64, "");
#define FD_FIELDS_class_1463f1360 FD_FIELDS_class_1463f12a0 \
    uint8_t _pad_0x14[16]; \
    uint32_t f0x24_32; \
    uint8_t _pad_0x28[12]; \
    uint32_t f0x34_32; \
    uint8_t _pad_0x38[48]; \
    uint32_t f0x68_32; \
    union { uint32_t f0x6c_32; float f0x6c_f32; }; \
    union { uint32_t f0x70_32; float f0x70_f32; }; \
    uint32_t f0x74_32; \
    uint8_t f0x78_8; \
    uint8_t _pad_0x79[7];
struct class_1463f1360 { union { struct class_1463f1360_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f1360 
#ifdef __cplusplus
struct class_1463f1360 * ctor(struct s_1410d5e10_1 *a2); struct class_1463f1360 * deleting_dtor(uint32_t a2); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f1360) == 128, "");
#define s_1411494f0_0 class_1463f1360

struct class_1463f1360;
#define s_1411494f0_0 class_1463f1360
struct class_1463f1360;

void sub_1411494f0(struct s_1411494f0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
