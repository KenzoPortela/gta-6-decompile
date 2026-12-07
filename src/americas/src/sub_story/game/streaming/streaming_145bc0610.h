#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145bc0610_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[19];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[88];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[28];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint8_t _pad_0xa4[76];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[140];
    uint64_t f0x180_64;
    uint8_t _pad_0x188[16];
    uint64_t f0x198_64;
    uint64_t f0x1a0_64;
    uint8_t _pad_0x1a8[32];
    uint64_t f0x1c8_64;
    uint64_t f0x1d0_64;
    uint64_t f0x1d8_64;
    uint8_t _pad_0x1e0[16];
    uint64_t f0x1f0_64;
    uint8_t _pad_0x1f8[24];
    uint64_t f0x210_64;
    uint8_t _pad_0x218[24];
    uint64_t f0x230_64;
    uint32_t f0x238_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bc0610_0) == 572, "");

struct s_145bc0610_0;

extern const v256_t g_14616a4a0;
extern const v256_t g_14616a4c0;
extern const v256_t g_14616a500;

struct s_145bc0610_0 *sub_145bc0610(struct s_145bc0610_0 *a1);

#ifdef __cplusplus
}
#endif
