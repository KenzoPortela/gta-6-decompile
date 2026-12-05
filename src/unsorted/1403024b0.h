#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403024b0_1 s_140001550_33
#define s_1403024b0_33 s_140001440_32
#define s_1403024b0_34 s_140001440_32

struct s_1403024b0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint8_t _pad_0x32[6];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[324];
    uint32_t f0x18c_32;
    uint64_t f0x190_64;
    uint8_t _pad_0x198[412];
    uint32_t f0x334_32;
    uint8_t _pad_0x338[8];
    uint64_t f0x340_64;
    uint8_t _pad_0x348[36872];
    uint32_t f0x9350_32;
    uint8_t _pad_0x9354[94012];
    uint32_t f0x20290_32;
    uint8_t _pad_0x20294[7180];
    uint32_t f0x21ea0_32;
    uint8_t _pad_0x21ea4[516];
    uint32_t f0x220a8_32;
    uint8_t _pad_0x220ac[1028];
    uint32_t f0x224b0_32;
    uint8_t _pad_0x224b4[652];
    uint64_t f0x22740_64;
    uint8_t _pad_0x22748[16];
    uint8_t f0x22758_8;
    uint8_t _pad_0x22759[79];
    uint32_t f0x227a8_32;
    uint8_t _pad_0x227ac[100];
    uint32_t f0x22810_32;
    uint8_t _pad_0x22814[4];
    uint32_t f0x22818_32;
    uint8_t _pad_0x2281c[36];
    uint32_t f0x22840_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403024b0_0) == 141380, "");
struct s_1403024b0_32 {
    uint8_t _pad_0x0[172144];
    uint64_t f0x2a070_64;
    uint8_t _pad_0x2a078[30];
    uint8_t f0x2a096_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403024b0_32) == 172183, "");

struct s_1403024b0_0;
struct s_140001550_33;

int32_t sub_1403024b0(struct s_1403024b0_0 *a1, struct s_1403024b0_1 *a2);

#ifdef __cplusplus
}
#endif
