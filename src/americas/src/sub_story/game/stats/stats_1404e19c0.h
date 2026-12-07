#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1404e19c0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[64];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[4];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint16_t f0x68_16;
    uint8_t _pad_0x6a[1];
    uint8_t f0x6b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e19c0_0) == 108, "");

struct s_1404e19c0_0;

void sub_1404e19c0(struct s_1404e19c0_0 *a1);

#ifdef __cplusplus
}
#endif
