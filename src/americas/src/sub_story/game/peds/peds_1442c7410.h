#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_14270b760.h"
#define s_1442c7410_0 s_1404caa40_1

#define FD_SLOTS_class_146258f30 FD_SLOTS_class_1462e03d0
struct class_146258f30_vtbl { FD_SLOTS_class_146258f30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146258f30_vtbl) == 1128, "");
#define FD_FIELDS_class_146258f30 FD_FIELDS_class_1462e03d0
struct class_146258f30 { union { struct class_146258f30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146258f30 
#ifdef __cplusplus
struct class_146258f30 * ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3); struct class_146258f30 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146258f30) == 1640, "");

struct s_1404caa40_1;

void sub_1442c7410(struct s_1442c7410_0 *a1);

#ifdef __cplusplus
}
#endif
