#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140be15c0_32 s_1400ebd90_0
#define s_140be19d0_0 s_140003fc0_0

struct s_140be15c0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[8];
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[8];
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint64_t f0x40_64;
            uint8_t f0x48_8;
            uint8_t f0x49_8;
            uint8_t f0x4a_8;
            uint8_t f0x4b_8;
            uint8_t f0x4c_8;
            uint8_t f0x4d_8;
            uint8_t _pad_0x4e[2];
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint64_t f0x58_64;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint64_t f0x68_64;
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint64_t f0x78_64;
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint64_t f0x88_64;
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            uint64_t f0x98_64;
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint64_t f0xa8_64;
            uint32_t f0xb0_32;
            uint32_t f0xb4_32;
            uint64_t f0xb8_64;
            uint32_t f0xc0_32;
            uint32_t f0xc4_32;
            uint64_t f0xc8_64;
            uint32_t f0xd0_32;
            uint32_t f0xd4_32;
            uint8_t _pad_0xd8[72];
            uint16_t f0x120_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint32_t f0x48_32;
            uint16_t f0x4c_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be15c0_0) == 290, "");

struct s_140be15c0_0;
struct s_140003fc0_0;

struct s_140be15c0_0 *sub_140be15c0(struct s_140be15c0_0 *a1, uint64_t a2);
void sub_140be19d0(struct s_140be19d0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
