#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141ce56e0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[35];
    uint16_t f0x34_16;
    uint8_t _pad_0x36[18];
    uint64_t f0x48_64;
    uint16_t f0x50_16;
    uint8_t _pad_0x52[2];
    uint64_t f0x54_64;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint64_t f0x6c_64;
    uint8_t f0x74_8;
    uint8_t _pad_0x75[35];
    uint32_t f0x98_32;
    uint16_t f0x9c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ce56e0_0) == 158, "");

struct s_141ce56e0_0;

extern const v256_t g_146166920;
extern const v256_t g_146166960;

struct s_141ce56e0_0 *sub_141ce56e0(struct s_141ce56e0_0 *a1);

#ifdef __cplusplus
}
#endif
