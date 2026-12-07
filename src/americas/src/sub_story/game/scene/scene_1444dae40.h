#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#define s_1444dae40_32 s_1400016d0_33

#define FD_SLOTS_class_1466bfd60 FD_SLOTS_class_1466c1a00
struct class_1466bfd60_vtbl { FD_SLOTS_class_1466bfd60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466bfd60_vtbl) == 1128, "");
#define FD_FIELDS_class_1466bfd60 FD_FIELDS_class_1466c1a00
struct class_1466bfd60 { union { struct class_1466bfd60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466bfd60 
#ifdef __cplusplus
int32_t vf27(int32_t a2, uint32_t a3); int8_t vf28(); struct class_1466bfd60 * ctor(struct s_140fdecc0_1 *a2, uint32_t a3); struct class_1466bfd60 * vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466bfd60) == 2936, "");
#define s_1444dae40_33 class_146628a10

int32_t sub_1444dae40(void *a1, uint32_t a2, uint128_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
