#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1401bd0b0_0 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint8_t f0x28_8;
            uint8_t f0x29_8;
            uint8_t f0x2a_8;
            uint8_t _pad_0x2b[1];
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint64_t f0x40_64;
            uint16_t f0x48_16;
            uint8_t _pad_0x4a[14];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint32_t f0x70_32;
            uint8_t _pad_0x74[8];
            uint32_t f0x7c_32;
            uint32_t f0x80_32;
            uint8_t _pad_0x84[32];
            uint8_t f0xa4_8;
            uint8_t _pad_0xa5[7];
            uint32_t f0xac_32;
            uint64_t f0xb0_64;
            uint8_t _pad_0xb8[8];
            uint64_t f0xc0_64;
            uint8_t _pad_0xc8[24];
            uint8_t f0xe0_8;
            uint8_t _pad_0xe1[63];
            uint64_t f0x120_64;
            uint32_t f0x128_32;
            uint8_t _pad_0x12c[20];
            uint8_t f0x140_8;
            uint8_t _pad_0x141[19];
            uint64_t f0x154_64;
            uint8_t f0x15c_8;
            uint8_t _pad_0x15d[19];
            uint64_t f0x170_64;
            uint8_t f0x178_8;
            uint8_t _pad_0x179[19];
            uint64_t f0x18c_64;
            uint8_t f0x194_8;
            uint8_t _pad_0x195[19];
            uint64_t f0x1a8_64;
            uint8_t f0x1b0_8;
            uint8_t _pad_0x1b1[3];
            uint64_t f0x1b4_64;
            uint32_t f0x1bc_32;
            uint8_t _pad_0x1c0[16];
            uint32_t f0x1d0_32;
            uint8_t _pad_0x1d4[20];
            uint32_t f0x1e8_32;
            uint8_t _pad_0x1ec[20];
            uint32_t f0x200_32;
            uint8_t _pad_0x204[20];
            uint32_t f0x218_32;
            uint8_t _pad_0x21c[20];
            uint32_t f0x230_32;
            uint8_t _pad_0x234[20];
            uint32_t f0x248_32;
            uint8_t _pad_0x24c[20];
            uint32_t f0x260_32;
            uint8_t _pad_0x264[20];
            uint32_t f0x278_32;
            uint8_t _pad_0x27c[20];
            uint32_t f0x290_32;
            uint8_t _pad_0x294[20];
            uint32_t f0x2a8_32;
            uint8_t _pad_0x2ac[4];
            uint32_t f0x2b0_32;
            uint8_t _pad_0x2b4[12];
            uint8_t f0x2c0_8;
            uint8_t _pad_0x2c1[3];
            uint64_t f0x2c4_64;
            uint64_t f0x2cc_64;
            uint8_t _pad_0x2d4[112];
            uint64_t f0x344_64;
            uint64_t f0x34c_64;
            uint8_t _pad_0x354[112];
            uint32_t f0x3c4_32;
            uint32_t f0x3c8_32;
            uint64_t f0x3cc_64;
            uint8_t _pad_0x3d4[112];
            uint64_t f0x444_64;
            uint64_t f0x44c_64;
            uint8_t _pad_0x454[112];
            uint64_t f0x4c4_64;
            uint64_t f0x4cc_64;
            uint8_t _pad_0x4d4[108];
            uint32_t f0x540_32;
            uint8_t _pad_0x544[772];
            uint32_t f0x848_32;
            uint8_t _pad_0x84c[764];
            uint64_t f0xb48_64;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad1_0x4[36];
            uint16_t f0x28_16;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad3_0x0[2];
            uint16_t f0x2_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401bd0b0_0) == 2896, "");

struct s_1401bd0b0_0;

void *sub_1401bd0b0(struct s_1401bd0b0_0 *a1);

#ifdef __cplusplus
}
#endif
