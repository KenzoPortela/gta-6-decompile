#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1409b2ec0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
    uint8_t f0x6c_8;
    uint32_t f0x6d_32;
    uint16_t f0x71_16;
    uint8_t f0x73_8;
    uint32_t f0x74_32;
    uint16_t f0x78_16;
    uint32_t f0x7a_32;
    uint16_t f0x7e_16;
    uint32_t f0x80_32;
    uint16_t f0x84_16;
    uint64_t f0x86_64;
    uint64_t f0x8e_64;
    uint32_t f0x96_32;
    uint16_t f0x9a_16;
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint8_t f0xac_8;
    uint64_t f0xad_64;
    uint32_t f0xb5_32;
    uint8_t f0xb9_8;
    uint8_t _pad_0xba[98];
    uint32_t f0x11c_32;
    uint16_t f0x120_16;
    uint32_t f0x122_32;
    uint8_t f0x126_8;
    uint8_t _pad_0x127[1];
    uint64_t f0x128_64;
    uint32_t f0x130_32;
    uint8_t _pad_0x134[4];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b2ec0_0) == 320, "");

struct s_1409b2ec0_0;

struct s_1409b2ec0_0 *sub_1409b2ec0(struct s_1409b2ec0_0 *a1);

#ifdef __cplusplus
}
#endif
