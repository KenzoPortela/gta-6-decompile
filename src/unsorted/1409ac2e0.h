#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1409ac2e0_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t _pad_0xa[2];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[64];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[28];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[12];
    uint32_t f0x90_32;
    uint16_t f0x94_16;
    uint8_t _pad_0x96[14];
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[88];
    uint32_t f0x104_32;
    uint16_t f0x108_16;
    uint8_t _pad_0x10a[2];
    uint32_t f0x10c_32;
    uint64_t f0x110_64;
    uint8_t _pad_0x118[8];
    uint64_t f0x120_64;
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ac2e0_0) == 304, "");

struct s_1409ac2e0_0;

struct s_1409ac2e0_0 *sub_1409ac2e0(struct s_1409ac2e0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
