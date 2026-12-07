#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141bd84a0_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[46];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[76];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[136];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[24];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[92];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[28];
    uint64_t f0x1b0_64;
    uint8_t _pad_0x1b8[16];
    uint64_t f0x1c8_64;
    uint8_t _pad_0x1d0[16];
    uint32_t f0x1e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bd84a0_0) == 484, "");

struct s_141bd84a0_0;

struct s_141bd84a0_0 *sub_141bd84a0(struct s_141bd84a0_0 *a1);

#ifdef __cplusplus
}
#endif
