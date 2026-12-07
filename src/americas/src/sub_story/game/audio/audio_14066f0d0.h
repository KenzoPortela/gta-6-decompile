#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14066f0d0_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14066f0d0_32) == 144, "");

void *sub_14066f0d0(uint32_t a1);

#ifdef __cplusplus
}
#endif
