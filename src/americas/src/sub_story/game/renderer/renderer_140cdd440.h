#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140cdd440_32 {
    uint8_t _pad_0x0[768];
    uint64_t f0x300_64;
    uint64_t f0x308_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdd440_32) == 784, "");

void *sub_140cdd440(uint32_t a1);

#ifdef __cplusplus
}
#endif
