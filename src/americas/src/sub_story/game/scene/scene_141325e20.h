#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141325f40_1 s_1400016d0_33
#define s_141325f40_33 s_1400016d0_33
#define s_141325e20_0 s_1401f16c0_32
#define s_141325f40_0 s_140551590_0
#define s_141325ea0_32 s_140001440_34
#define s_141325f40_32 s_140001440_34
#define s_141325f40_34 s_1400019e0_34
#define s_141325f40_35 s_1400019e0_34
#define s_141325f40_36 s_1400019e0_34
#define s_141325f40_37 s_1400019e0_34
#define s_141325f40_38 s_1401f7500_47
#define s_141325f40_39 s_140003340_34
#define s_141325f40_40 s_14002b5a0_0
#define s_141325f40_42 s_1400b1780_35
#define s_141325f40_44 s_140007b80_0
#define s_141325f40_47 s_140002320_36
#define s_141325f40_48 s_14013ffb0_0
#define s_141325f40_49 s_1400019e0_34
#define s_141325f40_50 s_1400019e0_34

struct s_141325e20_32 {
    uint8_t _pad_0x0[58];
    uint8_t f0x3a_8;
    uint8_t _pad_0x3b[6];
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141325e20_32) == 66, "");
struct s_141325f40_41 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141325f40_41) == 24, "");
struct s_141325f40_43 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141325f40_43) == 144, "");
struct s_141325f40_45 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141325f40_45) == 144, "");
struct s_141325f40_46 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141325f40_46) == 44, "");

struct class_1463c0050;
struct s_140551590_0;
struct s_1400016d0_33;

void sub_141325e20(struct class_1463c0050 *a1);
void sub_141325ea0(void *a1, uint16_t a2, struct s_141325f40_1 *a3, uint32_t a4, uint8_t a5);
void sub_141325f40(struct s_141325f40_0 *a1, struct s_141325f40_1 *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
