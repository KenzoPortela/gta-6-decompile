#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_142703240.h"
#define s_141788c60_32 s_140001440_32
#define s_144ef3fe0_0 s_1400016d0_33

#define FD_SLOTS_class_146242f50 FD_SLOTS_class_1462d0b50
struct class_146242f50_vtbl { FD_SLOTS_class_146242f50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146242f50_vtbl) == 1128, "");
#define FD_FIELDS_class_146242f50 FD_FIELDS_class_1462d0b50
struct class_146242f50 { union { struct class_146242f50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146242f50 
#ifdef __cplusplus
struct class_146242f50 * ctor(struct s_1400016d0_33 *a2, uint32_t a3, uint32_t a4); struct class_146242f50 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146242f50) == 1640, "");

struct class_146242f50;
struct s_1400016d0_33;

extern const uint8_t g_146242f50[];

void sub_141788c60(uint64_t a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
