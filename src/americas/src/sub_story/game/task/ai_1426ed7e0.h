#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_1426ed7e0_2 s_1426e3a30_2

#define FD_SLOTS_class_146664610 FD_SLOTS_class_1463fa7c0
struct class_146664610_vtbl { FD_SLOTS_class_146664610 } __attribute__((packed));
_Static_assert(sizeof(struct class_146664610_vtbl) == 1056, "");
#define FD_FIELDS_class_146664610 FD_FIELDS_class_1463fa7c0
struct class_146664610 { union { struct class_146664610_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146664610 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint32_t a3); struct class_146664610 * ctor(); struct class_146664610 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146664610) == 2936, "");
#define s_1426ed7e0_32 class_146628a10

struct s_1426e3a30_2;

int8_t class_146218060__vf50(uint64_t a1, uint64_t a2, struct s_1426ed7e0_2 *a3);

#ifdef __cplusplus
}
#endif
