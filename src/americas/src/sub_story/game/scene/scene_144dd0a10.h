#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144dd0a10_32 {
    uint8_t _pad_0x0[672];
    uint64_t f0x2a0_64;
    uint64_t f0x2a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dd0a10_32) == 688, "");

void *sub_144dd0a10(uint32_t a1);

#ifdef __cplusplus
}
#endif
