#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b33490_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64;
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b33490_0) == 113, "");

struct s_141b33490_0;

void sub_141b33490(struct s_141b33490_0 *a1);

#ifdef __cplusplus
}
#endif
