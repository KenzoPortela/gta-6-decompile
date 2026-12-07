#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140737800.h"
#define s_140be06f0_32 s_140b17100_32
#define s_140be06f0_33 s_1403c1420_16

#define FD_SLOTS_class_1465b1cf0 FD_SLOTS_class_1465adee0
struct class_1465b1cf0_vtbl { FD_SLOTS_class_1465b1cf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b1cf0_vtbl) == 144, "");
#define FD_FIELDS_class_1465b1cf0 FD_FIELDS_class_1465adee0
struct class_1465b1cf0 { union { struct class_1465b1cf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b1cf0 
#ifdef __cplusplus
int8_t vf11(); struct class_1465b1cf0 * ctor(struct s_140f31930_1 *a2); struct class_1465b1cf0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b1cf0) == 1640, "");
#define s_140be06f0_0 class_1465b1cf0

struct class_1465b1cf0;

void sub_140be06f0(struct class_1465b1cf0 *a1);

#ifdef __cplusplus
}
#endif
