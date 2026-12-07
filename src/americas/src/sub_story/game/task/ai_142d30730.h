#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_142d30730_32 s_1400016d0_33
#define s_142d30730_1 s_140001440_32
#define s_142d30730_2 s_140004ce0_1

#define FD_SLOTS_class_14653a070 FD_SLOTS_class_1463fa7c0
struct class_14653a070_vtbl { FD_SLOTS_class_14653a070 } __attribute__((packed));
_Static_assert(sizeof(struct class_14653a070_vtbl) == 1056, "");
#define FD_FIELDS_class_14653a070 FD_FIELDS_class_1463fa7c0
struct class_14653a070 { union { struct class_14653a070_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14653a070 
#ifdef __cplusplus
int32_t vf27(uint64_t a2, uint64_t a3, uint32_t a4); int32_t vf28(); struct class_14653a070 * ctor(struct s_14048a690_39 *a2); struct class_14653a070 * vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14653a070) == 2936, "");
#define s_142d30730_33 class_146628a10

struct s_140001440_32;
struct s_140004ce0_1;

uint64_t class_1463758f0__vf11(uint64_t a1, struct s_142d30730_1 *a2, struct s_142d30730_2 *a3);

#ifdef __cplusplus
}
#endif
