#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b67a00_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b67a00_0) == 56, "");

struct s_141b67a00_0;

struct s_141b67a00_0 *sub_141b67a00(struct s_141b67a00_0 *a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
