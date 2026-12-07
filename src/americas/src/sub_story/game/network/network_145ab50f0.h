#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ab50f0_0 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint16_t f0x5c_16;
    uint8_t f0x5e_8;
    uint8_t _pad_0x5f[1];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[16];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[12];
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
    uint8_t _pad_0x98[8];
    uint8_t f0xa0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ab50f0_0) == 161, "");

struct s_145ab50f0_0;

struct s_145ab50f0_0 *sub_145ab50f0(struct s_145ab50f0_0 *a1);

#ifdef __cplusplus
}
#endif
