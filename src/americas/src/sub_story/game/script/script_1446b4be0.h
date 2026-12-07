#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_1446b4be0_32 s_1400016d0_33
#define s_1446b4be0_34 s_142b017e0_1
#define s_1446b4be0_33 s_143701330_33

#define FD_SLOTS_class_14666c820 FD_SLOTS_class_1463fa7c0
struct class_14666c820_vtbl { FD_SLOTS_class_14666c820 } __attribute__((packed));
_Static_assert(sizeof(struct class_14666c820_vtbl) == 1056, "");
#define FD_FIELDS_class_14666c820 FD_FIELDS_class_1463fa7c0
struct class_14666c820 { union { struct class_14666c820_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14666c820 
#ifdef __cplusplus
int32_t vf118(uint32_t a2, uint32_t a3); int32_t vf21(); int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); int8_t vf31(); struct class_14666c820 * ctor(void *a2, float a3, float a4, uint32_t a5); struct class_14666c820 * deleting_dtor(uint32_t a2); struct class_14666c820 * vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14666c820) == 2936, "");
#define s_1446b4be0_0 class_1463ca1c0
#define s_1446b4be0_35 class_146628a10

struct class_14666b350;

void sub_1446b4be0(struct class_14666b350 *a1);

#ifdef __cplusplus
}
#endif
