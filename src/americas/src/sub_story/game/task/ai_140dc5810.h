#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"
#define s_140dc5810_1 s_140002c80_32
#define s_140dc5840_0 s_140003340_34
#define s_140dc58a0_32 s_140121f20_32
#define s_140dc58a0_33 s_14000b830_32

#define FD_SLOTS_class_146306b10 FD_SLOTS_class_1466d1700
struct class_146306b10_vtbl { FD_SLOTS_class_146306b10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146306b10_vtbl) == 160, "");
#define FD_FIELDS_class_146306b10 FD_FIELDS_class_1466d1700
struct class_146306b10 { union { struct class_146306b10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146306b10 
#ifdef __cplusplus
int32_t vf7(uint64_t a2, void *a3, uint64_t a4, uint64_t a5); int32_t vf8(); struct class_146306b10 * ctor(); struct class_146306b10 * ctor_2(); uint64_t vf14(struct s_140002c80_32 *a2); void vf11(struct s_1400065c0_32 *a2, struct s_14013e810_0 *a3); void vf13(struct s_1400065c0_32 *a2, struct s_140e9d660_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146306b10) == 24, "");
#define s_140dc58a0_0 class_146306b10

struct class_146306b10;
struct s_140002c80_32;

void sub_140dc5840(struct class_146306b10 *a1, void *a2, void *a3, void *a4);
void sub_140dc58a0(struct class_146306b10 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
