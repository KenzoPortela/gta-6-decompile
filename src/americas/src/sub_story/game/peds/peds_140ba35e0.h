#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140ba35e0_32 {
    uint8_t _pad_0x0[440];
    uint32_t f0x1b8_32;
    uint8_t _pad_0x1bc[4];
    uint64_t f0x1c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba35e0_32) == 456, "");

void *sub_140ba35e0(uint64_t a1);

#ifdef __cplusplus
}
#endif
