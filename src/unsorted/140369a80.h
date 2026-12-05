#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140369a80_32 s_140001550_32
#define s_140369a80_33 s_140003a10_33

struct s_140369a80_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[1873];
    uint8_t f0x761_8;
    uint8_t _pad_0x762[14];
    uint64_t f0x770_64;
    uint8_t _pad_0x778[56];
    uint16_t f0x7b0_16;
    uint16_t f0x7b2_16;
    uint8_t f0x7b4_8;
    uint8_t _pad_0x7b5[1939];
    uint32_t f0xf48_32;
    uint8_t _pad_0xf4c[1688];
    uint8_t f0x15e4_8;
    uint8_t _pad_0x15e5[1883];
    uint8_t f0x1d40_8;
    uint8_t _pad_0x1d41[3711];
    uint8_t f0x2bc0_8;
    uint8_t _pad_0x2bc1[7719];
    uint32_t f0x49e8_32;
    uint8_t _pad_0x49ec[8];
    uint32_t f0x49f4_32;
    uint32_t f0x49f8_32;
    uint32_t f0x49fc_32;
    uint8_t _pad_0x4a00[6];
    uint8_t f0x4a06_8;
    uint8_t _pad_0x4a07[2];
    uint8_t f0x4a09_8;
    uint8_t _pad_0x4a0a[1];
    uint8_t f0x4a0b_8;
    uint8_t _pad_0x4a0c[10644];
    uint8_t f0x73a0_8;
    uint8_t f0x73a1_8;
    uint8_t _pad_0x73a2[14];
    uint8_t f0x73b0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140369a80_0) == 29617, "");
struct s_140369a80_34 {
    uint8_t _pad_0x0[2418];
    uint8_t f0x972_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140369a80_34) == 2419, "");

struct s_140369a80_0;

void sub_140369a80(struct s_140369a80_0 *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
