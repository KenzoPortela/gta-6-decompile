#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a75a60_0 s_142a75750_0
#define s_142a75750_34 s_140001830_35
#define s_142a75750_35 s_140150ab0_32
#define s_142a75750_36 s_140014c60_34
#define s_142a75750_41 s_140001830_35
#define s_142a75750_42 s_140150ab0_32
#define s_142a75750_43 s_140014c60_34
#define s_142a75a60_34 s_1401f48c0_37
#define s_142a75a60_35 s_1401f48c0_37

struct s_142a75750_0 {
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
    uint8_t _pad_0x2[30];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[112];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[2];
    uint16_t f0xd2_16;
    uint8_t _pad_0xd4[12];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[2];
    uint16_t f0xea_16;
    uint8_t _pad_0xec[52];
    uint64_t f0x120_64;
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[4];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[4];
    uint64_t f0x138_64;
    uint64_t f0x140_64;
    uint64_t f0x148_64;
    uint64_t f0x150_64;
    uint64_t f0x158_64;
    uint64_t f0x160_64;
    uint64_t f0x168_64;
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a75750_0) == 376, "");
struct s_142a75750_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a75750_32) == 40, "");
struct s_142a75750_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a75750_33) == 41, "");
struct s_142a75750_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a75750_37) == 24, "");
struct s_142a75750_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a75750_38) == 24, "");
struct s_142a75750_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a75750_39) == 40, "");
struct s_142a75750_40 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a75750_40) == 41, "");
struct s_142a75750_44 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a75750_44) == 24, "");
struct s_142a75a60_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a75a60_32) == 24, "");
struct s_142a75a60_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a75a60_33) == 24, "");
struct s_142a75a60_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[92];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[2];
    uint16_t f0x82_16;
    uint8_t _pad_0x84[4];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[2];
    uint16_t f0xa2_16;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[2];
    uint16_t f0xb2_16;
    uint8_t _pad_0xb4[4];
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a75a60_36) == 216, "");

struct s_142a75750_0;
struct s_142a75750_0;

void sub_142a75750(struct s_142a75750_0 *a1);
void sub_142a75a60(struct s_142a75a60_0 *a1);

#ifdef __cplusplus
}
#endif
