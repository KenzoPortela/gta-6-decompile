#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141986ac0_1 s_1400016d0_33
#define s_141986c90_0 s_1400016d0_33
#define s_141986ac0_33 s_141986ac0_2
#define s_141986ac0_34 s_141986ac0_32
#define s_141986ac0_35 s_1400525e0_33
#define s_141986c90_33 s_1401d69d0_0

struct s_141986ac0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[120];
    uint8_t f0xc8_8;
    uint8_t _pad_0xc9[7];
    uint32_t f0xd0_32;
    uint8_t f0xd4_8;
    uint8_t f0xd5_8;
    uint8_t f0xd6_8;
    uint8_t _pad_0xd7[1];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141986ac0_0) == 220, "");
struct s_141986ac0_2 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141986ac0_2) == 96, "");
struct s_141986ac0_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141986ac0_32) == 68, "");
#define s_141986c90_32 class_1463e5de0

struct s_141986ac0_0;
struct s_1400016d0_33;
struct s_141986ac0_2;
struct s_1400016d0_33;

void sub_141986ac0(struct s_141986ac0_0 *a1, struct s_141986ac0_1 *a2, struct s_141986ac0_2 *a3);
int32_t sub_141986c90(struct s_141986c90_0 *a1);

#ifdef __cplusplus
}
#endif
