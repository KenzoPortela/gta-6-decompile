#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145b1e4f0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[18];
    uint32_t f0x30_32;
    uint16_t f0x34_16;
    uint8_t _pad_0x36[18];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[16];
    uint32_t f0x64_32;
    uint16_t f0x68_16;
    uint8_t f0x6a_8;
    uint8_t _pad_0x6b[5];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint8_t _pad_0x94[20];
    uint64_t f0xa8_64;
    uint16_t f0xb0_16;
    uint8_t f0xb2_8;
    uint8_t _pad_0xb3[1];
    uint32_t f0xb4_32;
    uint8_t f0xb8_8;
    uint8_t _pad_0xb9[3];
    uint64_t f0xbc_64;
    uint64_t f0xc4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b1e4f0_0) == 204, "");

struct s_145b1e4f0_0;

struct s_145b1e4f0_0 *sub_145b1e4f0(struct s_145b1e4f0_0 *a1);

#ifdef __cplusplus
}
#endif
