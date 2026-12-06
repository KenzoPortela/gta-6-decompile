#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140051960_32 s_140001440_32
#define s_140051a10_32 s_1400027a0_34

struct s_140051960_33 {
    uint8_t _pad_0x0[4272];
    uint64_t f0x10b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140051960_33) == 4280, "");
struct s_140051960_34 {
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64;
    uint8_t _pad_0x4e8[2712];
    uint64_t f0xf80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140051960_34) == 3976, "");
struct s_1400519f0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[15];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint8_t f0x30_8;
            uint8_t _pad_0x31[3];
            uint8_t f0x34_8;
            uint8_t _pad_0x35[19];
            uint64_t f0x48_64;
            uint8_t _pad_0x50[32];
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint8_t _pad_0x80[26];
            uint16_t f0x9a_16;
            uint32_t f0x9c_32;
            uint8_t _pad_0xa0[16];
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[70];
            uint8_t f0xfa_8;
            uint8_t _pad_0xfb[5];
            uint8_t f0x100_8;
            uint8_t _pad_0x101[83];
            uint8_t f0x154_8;
            uint8_t _pad_0x155[51];
            uint32_t f0x188_32;
            uint8_t _pad_0x18c[9];
            uint8_t f0x195_8;
            uint8_t _pad_0x196[190];
            uint32_t f0x254_32;
            uint8_t _pad_0x258[4];
            uint32_t f0x25c_32;
            uint8_t _pad_0x260[232];
            uint8_t f0x348_8;
            uint8_t _pad_0x349[1];
            uint8_t f0x34a_8;
            uint8_t _pad_0x34b[1];
            uint8_t f0x34c_8;
            uint8_t f0x34d_8;
            uint8_t _pad_0x34e[1];
            uint8_t f0x34f_8;
            uint32_t f0x350_32;
            uint8_t _pad_0x354[4];
            uint32_t f0x358_32;
            uint8_t f0x35c_8;
            uint8_t _pad_0x35d[5];
            uint8_t f0x362_8;
            uint8_t f0x363_8;
            uint8_t _pad_0x364[2];
            uint8_t f0x366_8;
            uint8_t _pad_0x367[1];
            uint8_t f0x368_8;
            uint8_t _pad_0x369[4803];
            uint8_t f0x162c_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[36];
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint8_t _pad1_0x34[788];
            uint32_t f0x348_32;
            uint32_t f0x34c_32;
            uint8_t _pad1_0x350[1];
            uint8_t f0x351_8;
            uint8_t _pad1_0x352[1];
            uint8_t f0x353_8;
            uint8_t _pad1_0x354[7];
            uint8_t f0x35b_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400519f0_0) == 5677, "");

struct s_1400519f0_0;

int32_t sub_140051960(uint64_t a1);
void *sub_1400519f0(struct s_1400519f0_0 *a1);
int8_t sub_140051a10(uint64_t a1);

#ifdef __cplusplus
}
#endif
