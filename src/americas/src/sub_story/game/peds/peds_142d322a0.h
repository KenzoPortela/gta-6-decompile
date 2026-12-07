#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_142d322a0_1 s_140001440_32
#define s_142d322a0_32 s_140c59e20_36

#define FD_SLOTS_class_146524520 FD_SLOTS_class_1463fa7c0
struct class_146524520_vtbl { FD_SLOTS_class_146524520 } __attribute__((packed));
_Static_assert(sizeof(struct class_146524520_vtbl) == 1056, "");
#define FD_FIELDS_class_146524520 FD_FIELDS_class_1463fa7c0
struct class_146524520 { union { struct class_146524520_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146524520 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint32_t a3); struct class_146524520 * ctor(struct s_1400016d0_33 *a2); struct class_146524520 * vf4(); void vf31();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146524520) == 2936, "");
#define s_142d322a0_33 class_146628a10

struct class_146524520;
struct s_140001440_32;

struct class_146524520 *class_146375030__vf11(uint64_t a1, struct s_142d322a0_1 *a2);

#ifdef __cplusplus
}
#endif
