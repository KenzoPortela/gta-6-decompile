#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144b5d6f0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
    uint8_t _pad_0x24[16];
    uint16_t f0x34_16;
    uint8_t f0x36_8;
    uint8_t _pad_0x37[1];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[36];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[24];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b5d6f0_0) == 145, "");

struct s_144b5d6f0_0;

struct s_144b5d6f0_0 *sub_144b5d6f0(struct s_144b5d6f0_0 *a1, void *a2, uint128_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
