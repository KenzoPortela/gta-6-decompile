#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145911ac0_2 s_1401e8e10_1
#define s_145912500_0 s_1401e8e10_1
#define s_145911ac0_32 s_141aa8420_33
#define s_145911ac0_34 s_1411d2660_34
#define s_145911ac0_35 s_1400095a0_32
#define s_145911ac0_36 s_1400095a0_32
#define s_145911ac0_37 s_14000b5b0_33
#define s_145912530_0 s_1402e1410_0
#define s_145912560_32 s_1400095a0_32
#define s_145912560_33 s_140051d40_34

struct s_145911ac0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[88];
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145911ac0_1) == 144, "");
struct s_145911ac0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[27];
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145911ac0_33) == 44, "");
struct s_145911ac0_38 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145911ac0_38) == 52, "");
#define s_145911ac0_0 class_146522430

#define s_145911ac0_0 class_146522430
struct class_146522430;
struct s_145911ac0_1;
struct s_1401e8e10_1;
struct s_1401e8e10_1;
struct s_1402e1410_0;

void sub_145911ac0(struct s_145911ac0_0 *a1, struct s_145911ac0_1 *a2, struct s_145911ac0_2 *a3);
void sub_145912500(struct s_145912500_0 *a1, uint128_t a2);
void sub_145912530(struct s_145912530_0 *a1, uint128_t a2);
int8_t sub_145912560(uint32_t a1);

#ifdef __cplusplus
}
#endif
