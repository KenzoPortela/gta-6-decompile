#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_141be7c60_33 s_140335de0_33
#define s_141be7c60_35 s_140567e60_35

#define FD_SLOTS_class_146519880 FD_SLOTS_class_1463fa7c0
struct class_146519880_vtbl { FD_SLOTS_class_146519880 } __attribute__((packed));
_Static_assert(sizeof(struct class_146519880_vtbl) == 1056, "");
#define FD_FIELDS_class_146519880 FD_FIELDS_class_1463fa7c0
struct class_146519880 { union { struct class_146519880_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146519880 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint32_t a3); int8_t vf28(); struct class_146519880 * ctor(void *a2); struct class_146519880 * deleting_dtor(uint32_t a2); struct class_146519880 * vf4(); uint128_t vf94(); uint128_t vf95(); uint64_t vf31();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146519880) == 2936, "");
#define s_141be7c60_34 class_1462e68f0
#define s_141be7c60_32 class_146402ad0
#define s_141be7c60_0 class_146519880

struct class_146519880;

void sub_141be7c60(struct class_146519880 *a1);

#ifdef __cplusplus
}
#endif
