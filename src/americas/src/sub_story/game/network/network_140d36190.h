#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1427021f0.h"
#define s_140d36190_0 s_140d360e0_0

#define FD_SLOTS_class_146240760 FD_SLOTS_class_1462ce360
struct class_146240760_vtbl { FD_SLOTS_class_146240760 } __attribute__((packed));
_Static_assert(sizeof(struct class_146240760_vtbl) == 1128, "");
#define FD_FIELDS_class_146240760 FD_FIELDS_class_1462ce360
struct class_146240760 { union { struct class_146240760_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146240760 
#ifdef __cplusplus
struct class_146240760 * ctor(void *a2, uint32_t a3, uint8_t a4); struct class_146240760 * ctor_2(struct s_140001830_35 *a2, uint64_t a3); struct class_146240760 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146240760) == 1640, "");

struct s_140d360e0_0;

void sub_140d36190(struct s_140d36190_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
