#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"

#define FD_SLOTS_class_1466da3c0 FD_SLOTS_class_1463fa7c0
struct class_1466da3c0_vtbl { FD_SLOTS_class_1466da3c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466da3c0_vtbl) == 1056, "");
#define FD_FIELDS_class_1466da3c0 FD_FIELDS_class_1463fa7c0
struct class_1466da3c0 { union { struct class_1466da3c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466da3c0 
#ifdef __cplusplus
int32_t vf27(int32_t a2, uint32_t a3); struct class_1466da3c0 * ctor(float a2, float a3, uint8_t a4); struct class_1466da3c0 * vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466da3c0) == 2936, "");
#define s_1444dd510_32 class_146628a10

void sub_1444dd510(void *a1, uint128_t a2, uint128_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
