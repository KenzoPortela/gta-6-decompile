#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140a6dda0_32 {
    uint8_t _pad_0x0[592];
    uint64_t f0x250_64;
    uint64_t f0x258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6dda0_32) == 608, "");

void *sub_140a6dda0(uint32_t a1);

#ifdef __cplusplus
}
#endif
