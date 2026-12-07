#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142106740_32 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint16_t f0xc8_16;
    uint16_t f0xca_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142106740_32) == 204, "");

void *sub_142106740(uint32_t a1);

#ifdef __cplusplus
}
#endif
