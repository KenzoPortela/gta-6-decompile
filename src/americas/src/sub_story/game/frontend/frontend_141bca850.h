#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_141bca9c0_33 s_1403e6780_0
#define s_141bca9c0_34 s_140068730_33
#define s_141bcaae0_33 s_140003340_34
#define s_141bcaae0_34 s_140050480_35

#define FD_SLOTS_class_146516e30 FD_SLOTS_class_1463fa7c0
struct class_146516e30_vtbl { FD_SLOTS_class_146516e30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146516e30_vtbl) == 1056, "");
#define FD_FIELDS_class_146516e30 FD_FIELDS_class_1463fa7c0
struct class_146516e30 { union { struct class_146516e30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146516e30 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint32_t a3); int8_t vf28(); struct class_146516e30 * ctor(void *a2); struct class_146516e30 * deleting_dtor(uint32_t a2); struct class_146516e30 * vf4(); struct s_140f1af60_33 * vf31();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146516e30) == 2936, "");
#define s_141bca9c0_32 class_1462e6510
#define s_141bcaae0_32 class_1462e6510
#define s_141bca950_0 class_146516e30
#define s_141bca9c0_0 class_146516e30
#define s_141bcaae0_0 class_146516e30

struct class_146516e30;

int32_t sub_141bca950(struct class_146516e30 *a1);
void sub_141bca9c0(struct class_146516e30 *a1);
void sub_141bcaae0(struct class_146516e30 *a1);

#ifdef __cplusplus
}
#endif
