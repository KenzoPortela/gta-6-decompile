#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140512920_32 {
    uint8_t _pad_0x0[720];
    uint64_t f0x2d0_64;
    uint64_t f0x2d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140512920_32) == 736, "");

void *sub_140512920(uint32_t a1);

#ifdef __cplusplus
}
#endif
