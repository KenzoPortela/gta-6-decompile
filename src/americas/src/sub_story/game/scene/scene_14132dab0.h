#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_145734aa0.h"
#define s_14132dab0_1 s_14001f4e0_0

#define FD_SLOTS_class_1463f1320 FD_SLOTS_class_1463f12a0
struct class_1463f1320_vtbl { FD_SLOTS_class_1463f1320 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f1320_vtbl) == 64, "");
#define FD_FIELDS_class_1463f1320 FD_FIELDS_class_1463f12a0 \
    uint8_t _pad_0x14[20]; \
    uint64_t f0x28_64; \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint64_t f0x38_64; \
    uint32_t f0x40_32; \
    uint32_t f0x44_32; \
    uint64_t f0x48_64; \
    uint32_t f0x50_32; \
    uint32_t f0x54_32; \
    uint64_t f0x58_64; \
    uint32_t f0x60_32; \
    uint32_t f0x64_32; \
    uint64_t f0x68_64; \
    uint32_t f0x70_32; \
    uint32_t f0x74_32;
struct class_1463f1320 { union { struct class_1463f1320_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f1320 
#ifdef __cplusplus
struct class_1463f1320 * ctor(struct s_1410d5e10_1 *a2); struct class_1463f1320 * deleting_dtor(uint32_t a2); uint64_t vf7(); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f1320) == 120, "");

struct s_14001f4e0_0;
#define s_1413cb560_0 class_1463f1320
struct class_1463f1320;

void sub_14132dab0(struct s_1413cb560_0 *a1, struct s_14132dab0_1 *a2);
void sub_14132db00(void *a1, uint128_t a2, uint8_t a3, uint32_t a4, uint8_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
