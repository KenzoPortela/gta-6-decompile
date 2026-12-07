#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#define s_1412d44f0_1 s_1400016d0_33
#define s_1412d46b0_1 s_1400016d0_33
#define s_1412d4730_1 s_1400016d0_33
#define s_1412d4460_32 s_140080cb0_32
#define s_1412d44f0_32 s_140bca1e0_32
#define s_1412d44f0_33 s_1403e6e60_35
#define s_1412d46b0_33 s_1402713e0_1
#define s_1412d4730_32 s_14011d940_37
#define s_1412d4730_33 s_140014c60_34
#define s_1412d4730_34 s_14002cd70_41
#define s_1412d4730_35 s_14002cd70_41
#define s_1412d4730_36 s_14002cd70_41
#define s_1412d4730_37 s_14002cd70_41
#define s_1412d4730_38 s_14002cd70_41
#define s_1412d4730_39 s_14002cd70_41
#define s_1412d4730_40 s_140885680_33

#define FD_SLOTS_class_1466b1110 FD_SLOTS_class_1466c1a00
struct class_1466b1110_vtbl { FD_SLOTS_class_1466b1110 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466b1110_vtbl) == 1128, "");
#define FD_FIELDS_class_1466b1110 FD_FIELDS_class_1466c1a00
struct class_1466b1110 { union { struct class_1466b1110_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466b1110 
#ifdef __cplusplus
int32_t vf27(int32_t a2, uint32_t a3); struct class_1466b1110 * ctor(struct s_140fdecc0_1 *a2); struct class_1466b1110 * ctor_2(float a2, float a3, struct s_140fdecc0_1 *a4); struct class_1466b1110 * vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466b1110) == 2936, "");
struct s_1412d46b0_32 {
    uint8_t _pad_0x0[1792];
    uint64_t f0x700_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d46b0_32) == 1800, "");
#define s_1412d44f0_0 class_1466b1110
#define s_1412d4730_0 class_1466b1110

struct class_1466b1110;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_1412d44f0(struct class_1466b1110 *a1, struct s_1412d44f0_1 *a2);
int8_t sub_1412d46b0(struct class_1466b1110 *a1, struct s_1412d46b0_1 *a2);
int32_t sub_1412d4730(struct class_1466b1110 *a1, struct s_1412d4730_1 *a2);

#ifdef __cplusplus
}
#endif
