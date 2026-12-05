#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1403e2080_32 {
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64;
    uint64_t f0x488_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e2080_32) == 1168, "");

void *sub_1403e2080(uint32_t a1);

#ifdef __cplusplus
}
#endif
