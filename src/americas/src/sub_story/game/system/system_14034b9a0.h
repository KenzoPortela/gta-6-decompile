#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14034b9a0_32 {
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64;
    uint64_t f0x288_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034b9a0_32) == 656, "");

void *sub_14034b9a0(uint32_t a1);

#ifdef __cplusplus
}
#endif
