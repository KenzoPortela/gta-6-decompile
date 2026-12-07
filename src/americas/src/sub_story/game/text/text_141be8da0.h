#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141be8da0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[44];
    uint64_t f0xa4_64;
    uint32_t f0xac_32;
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141be8da0_0) == 177, "");

struct s_141be8da0_0;

struct s_141be8da0_0 *sub_141be8da0(struct s_141be8da0_0 *a1);

#ifdef __cplusplus
}
#endif
