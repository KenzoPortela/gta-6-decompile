#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14013fff0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64;
            uint16_t f0x20_16;
            uint16_t f0x22_16;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint16_t f0x40_16;
            uint16_t f0x42_16;
            uint8_t _pad_0x44[84];
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[4];
            uint64_t f0xa0_64;
            uint32_t f0xa8_32;
            uint32_t f0xac_32;
            uint64_t f0xb0_64;
            uint32_t f0xb8_32;
            uint32_t f0xbc_32;
            uint8_t _pad_0xc0[32];
            uint64_t f0xe0_64;
            uint8_t _pad_0xe8[8];
            uint64_t f0xf0_64;
            uint32_t f0xf8_32;
            uint32_t f0xfc_32;
            uint32_t f0x100_32;
            uint32_t f0x104_32;
            uint16_t f0x108_16;
            uint16_t f0x10a_16;
            uint16_t f0x10c_16;
            uint8_t _pad_0x10e[2];
            uint32_t f0x110_32;
            uint32_t f0x114_32;
            uint8_t f0x118_8;
            uint8_t _pad_0x119[3];
            uint32_t f0x11c_32;
            uint32_t f0x120_32;
            uint8_t _pad_0x124[20];
            uint64_t f0x138_64;
            uint64_t f0x140_64;
            uint64_t f0x148_64;
            uint64_t f0x150_64;
            uint64_t f0x158_64;
            uint8_t _pad_0x160[8];
            uint32_t f0x168_32;
            uint32_t f0x16c_32;
            uint32_t f0x170_32;
            uint32_t f0x174_32;
            uint16_t f0x178_16;
            uint8_t _pad_0x17a[2];
            uint32_t f0x17c_32;
            uint8_t _pad_0x180[4];
            uint16_t f0x184_16;
            uint16_t f0x186_16;
            uint8_t f0x188_8;
            uint8_t _pad_0x189[1];
            uint16_t f0x18a_16;
            uint16_t f0x18c_16;
            uint16_t f0x18e_16;
            uint16_t f0x190_16;
            uint16_t f0x192_16;
            uint8_t f0x194_8;
            uint8_t f0x195_8;
            uint8_t f0x196_8;
            uint8_t f0x197_8;
            uint8_t _pad_0x198[4];
            union { uint32_t f0x19c_32; float f0x19c_f32; };
            uint32_t f0x1a0_32;
            uint32_t f0x1a4_32;
            uint32_t f0x1a8_32;
            uint8_t _pad_0x1ac[4];
            uint64_t f0x1b0_64;
            uint64_t f0x1b8_64;
            uint32_t f0x1c0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad1_0x24[28];
            uint32_t f0x40_32;
            uint8_t _pad1_0x44[326];
            uint32_t f0x18a_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013fff0_0) == 452, "");

struct s_14013fff0_0;

void sub_14013fff0(struct s_14013fff0_0 *a1);

#ifdef __cplusplus
}
#endif
