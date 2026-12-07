#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_1444d1cf0_0 s_140007b80_0
#define s_1444d1cf0_32 s_140001440_32
#define s_1444d1cf0_33 s_140082570_33

#define FD_SLOTS_class_1466dd8b0 FD_SLOTS_class_1463fa7c0
struct class_1466dd8b0_vtbl { FD_SLOTS_class_1466dd8b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466dd8b0_vtbl) == 1056, "");
#define FD_FIELDS_class_1466dd8b0 FD_FIELDS_class_1463fa7c0
struct class_1466dd8b0 { union { struct class_1466dd8b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466dd8b0 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); int8_t vf21(); struct class_1466dd8b0 * ctor(uint64_t a2, struct class_14666b770 *a3); struct class_1466dd8b0 * ctor(uint64_t a2, struct class_14666b770 *a3, uint64_t x1); struct class_1466dd8b0 * deleting_dtor(uint32_t a2); struct class_1466dd8b0 * vf4(); void vf31();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466dd8b0) == 2936, "");

struct s_140007b80_0;

void sub_1444d1cf0(struct s_1444d1cf0_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
