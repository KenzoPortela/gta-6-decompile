#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141f7f290_32 {
    uint8_t _pad_0x0[344];
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f7f290_32) == 360, "");

void *sub_141f7f290(uint32_t a1);

#ifdef __cplusplus
}
#endif
