#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1406ca2d0_32 {
    uint8_t _pad_0x0[656];
    uint64_t f0x290_64;
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ca2d0_32) == 672, "");

void *sub_1406ca2d0(uint32_t a1);

#ifdef __cplusplus
}
#endif
