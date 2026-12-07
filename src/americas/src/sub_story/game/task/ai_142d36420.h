#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_142d36420_2 s_140004ce0_1

#define FD_SLOTS_class_146408130 FD_SLOTS_class_1463fa7c0
struct class_146408130_vtbl { FD_SLOTS_class_146408130 } __attribute__((packed));
_Static_assert(sizeof(struct class_146408130_vtbl) == 1056, "");
#define FD_FIELDS_class_146408130 FD_FIELDS_class_1463fa7c0
struct class_146408130 { union { struct class_146408130_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146408130 
#ifdef __cplusplus
int32_t vf21(); int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); struct class_146408130 * ctor(); struct class_146408130 * ctor_2(struct s_1400f8e20_33 *a2, struct s_1400016d0_33 *a3); struct class_146408130 * deleting_dtor(uint32_t a2); struct class_146408130 * vf4(); struct s_14345f700_16 * vf31(); void vf33();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146408130) == 2936, "");
#define s_142d36420_32 class_146628a10

struct class_146408130;
struct s_140004ce0_1;

struct class_146408130 *class_146373ff0__vf11(uint64_t a1, uint64_t a2, struct s_142d36420_2 *a3);

#ifdef __cplusplus
}
#endif
