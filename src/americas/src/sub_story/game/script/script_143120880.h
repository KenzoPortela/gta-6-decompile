#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143120880_0 s_1416f8600_0

struct s_143120880_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[16];
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint64_t f0x24_64;
            uint8_t f0x2c_8;
            uint8_t _pad_0x2d[19];
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint8_t f0x54_8;
            uint8_t _pad_0x55[19];
            uint64_t f0x68_64;
            uint32_t f0x70_32;
            uint16_t f0x74_16;
            uint16_t f0x76_16;
            uint32_t f0x78_32;
            uint8_t f0x7c_8;
            uint8_t _pad_0x7d[19];
            uint64_t f0x90_64;
            uint32_t f0x98_32;
            uint16_t f0x9c_16;
            uint16_t f0x9e_16;
            uint32_t f0xa0_32;
            uint8_t f0xa4_8;
            uint8_t _pad_0xa5[19];
            uint64_t f0xb8_64;
            uint64_t f0xc0_64;
            uint32_t f0xc8_32;
            uint8_t f0xcc_8;
            uint8_t _pad_0xcd[19];
            uint64_t f0xe0_64;
            uint32_t f0xe8_32;
            uint16_t f0xec_16;
            uint16_t f0xee_16;
            uint32_t f0xf0_32;
            uint8_t f0xf4_8;
            uint8_t _pad_0xf5[19];
            uint64_t f0x108_64;
            uint64_t f0x110_64;
            uint32_t f0x118_32;
            uint8_t f0x11c_8;
            uint8_t _pad_0x11d[19];
            uint64_t f0x130_64;
            uint64_t f0x138_64;
            uint32_t f0x140_32;
            uint8_t f0x144_8;
            uint8_t _pad_0x145[19];
            uint64_t f0x158_64;
            uint64_t f0x160_64;
            uint32_t f0x168_32;
            uint8_t f0x16c_8;
            uint8_t _pad_0x16d[19];
            uint64_t f0x180_64;
            uint32_t f0x188_32;
            uint16_t f0x18c_16;
            uint16_t f0x18e_16;
            uint32_t f0x190_32;
            uint8_t f0x194_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint64_t f0x70_64;
            uint8_t _pad1_0x78[32];
            uint64_t f0x98_64;
            uint8_t _pad1_0xa0[72];
            uint64_t f0xe8_64;
            uint8_t _pad1_0xf0[152];
            uint64_t f0x188_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143120880_32) == 405, "");

struct s_1416f8600_0;

struct s_143120880_0 *sub_143120880(struct s_143120880_0 *a1);

#ifdef __cplusplus
}
#endif
