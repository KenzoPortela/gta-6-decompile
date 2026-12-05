#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14000a040_32 s_140007210_32

struct s_14000a040_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[2];
    uint8_t f0x33_8;
    uint8_t f0x34_8;
    uint8_t _pad_0x35[3];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[8];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[16];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[16];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[16];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[16];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[8];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[8];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[16];
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint64_t f0x118_64;
    uint8_t _pad_0x120[24];
    uint64_t f0x138_64;
    uint64_t f0x140_64;
    uint64_t f0x148_64;
    uint64_t f0x150_64;
    uint64_t f0x158_64;
    uint8_t _pad_0x160[40];
    uint64_t f0x188_64;
    uint8_t _pad_0x190[45064];
    uint64_t f0xb198_64;
    uint8_t _pad_0xb1a0[131072];
    uint64_t f0x2b1a0_64;
    uint64_t f0x2b1a8_64;
    uint8_t _pad_0x2b1b0[8208];
    uint8_t f0x2d1c0_8;
    uint8_t _pad_0x2d1c1[7];
    uint8_t f0x2d1c8_8;
    uint8_t _pad_0x2d1c9[3];
    uint64_t f0x2d1cc_64;
    uint64_t f0x2d1d4_64;
    uint64_t f0x2d1dc_64;
    uint8_t _pad_0x2d1e4[84];
    uint64_t f0x2d238_64;
    uint64_t f0x2d240_64;
    uint32_t f0x2d248_32;
    uint8_t _pad_0x2d24c[36];
    uint64_t f0x2d270_64;
    uint32_t f0x2d278_32;
    uint8_t _pad_0x2d27c[68];
    uint64_t f0x2d2c0_64;
    uint32_t f0x2d2c8_32;
    uint8_t _pad_0x2d2cc[20];
    uint64_t f0x2d2e0_64;
    uint8_t _pad_0x2d2e8[8];
    uint32_t f0x2d2f0_32;
    uint32_t f0x2d2f4_32;
    uint8_t _pad_0x2d2f8[229384];
    uint64_t f0x65300_64;
    uint8_t _pad_0x65308[229384];
    uint32_t f0x9d310_32;
    uint8_t _pad_0x9d314[4];
    uint64_t f0x9d318_64;
    uint64_t f0x9d320_64;
    uint64_t f0x9d328_64;
    uint8_t _pad_0x9d330[8];
    uint64_t f0x9d338_64;
    uint64_t f0x9d340_64;
    uint64_t f0x9d348_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000a040_0) == 643920, "");

struct s_14000a040_0;

extern const uint8_t g_14638d890[];
extern uint8_t g_14abbe2e0;
extern uint8_t g_14abbe2e1;
extern uint8_t g_14abbef4c[];

void *sub_14000a040(struct s_14000a040_0 *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
