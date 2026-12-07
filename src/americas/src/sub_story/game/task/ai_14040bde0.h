#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#define s_14040bde0_32 s_1400016d0_33
#define s_14040bde0_33 s_1402ee3f0_37

#define FD_SLOTS_class_1466c1120 FD_SLOTS_class_1466c1a00
struct class_1466c1120_vtbl { FD_SLOTS_class_1466c1120 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466c1120_vtbl) == 1128, "");
#define FD_FIELDS_class_1466c1120 FD_FIELDS_class_1466c1a00
struct class_1466c1120 { union { struct class_1466c1120_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466c1120 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); struct class_1466c1120 * ctor(uint8_t a2, uint32_t a3, uint8_t a4); struct class_1466c1120 * deleting_dtor(uint32_t a2); struct class_1466c1120 * vf4(); uint64_t vf138(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466c1120) == 2936, "");
#define s_14040bde0_0 class_146404bd0
#define s_14040bde0_34 class_146628a10

struct class_146404bd0;

void sub_14040bde0(struct class_146404bd0 *a1);

#ifdef __cplusplus
}
#endif
