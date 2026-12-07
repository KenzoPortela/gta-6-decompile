#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#define s_1444d7470_32 s_1400016d0_33
#define s_1444d7470_33 s_14025d7f0_35

#define FD_SLOTS_class_1466b1580 FD_SLOTS_class_1466c1a00
struct class_1466b1580_vtbl { FD_SLOTS_class_1466b1580 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466b1580_vtbl) == 1128, "");
#define FD_FIELDS_class_1466b1580 FD_FIELDS_class_1466c1a00
struct class_1466b1580 { union { struct class_1466b1580_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466b1580 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint32_t a3); struct class_1466b1580 * ctor(struct s_140fdecc0_1 *a2, uint8_t a3); struct class_1466b1580 * vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466b1580) == 2936, "");
#define s_1444d7470_34 class_146628a10
#define s_1444d7470_35 class_146628a10

void sub_1444d7470(void *a1, void *a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
