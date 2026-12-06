#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400fdf90_0 s_1400fded0_0
#define s_1400fe120_0 s_1400fded0_0
#define s_1400fe1d0_0 s_1400fded0_0
#define s_1400fded0_32 s_140060340_1
#define s_1400fded0_33 s_14005c700_43

struct s_1400fded0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[65];
    uint8_t f0x101_8;
    uint8_t _pad_0x102[10];
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[20];
    uint8_t f0x124_8;
    uint8_t _pad_0x125[15];
    uint32_t f0x134_32;
    uint8_t _pad_0x138[84];
    uint32_t f0x18c_32;
    uint32_t f0x190_32;
    uint32_t f0x194_32;
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[36];
    uint64_t f0x1c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fded0_0) == 456, "");
struct s_1400fe1d0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[16];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fe1d0_32) == 28, "");

struct s_1400fded0_0;
struct s_1400fded0_0;
struct s_1400fded0_0;
struct s_1400fded0_0;

uint64_t sub_1400fded0(struct s_1400fded0_0 *a1);
void sub_1400fdf90(struct s_1400fdf90_0 *a1, uint64_t a2, uint8_t a3);
uint64_t sub_1400fe120(struct s_1400fe120_0 *a1, uint64_t a2);
uint64_t sub_1400fe170(struct s_1400fe120_0 *a1, uint8_t a2);
uint64_t sub_1400fe1a0(struct s_1400fe120_0 *a1, uint32_t a2);
uint64_t sub_1400fe1d0(struct s_1400fe1d0_0 *a1);

#ifdef __cplusplus
}
#endif
