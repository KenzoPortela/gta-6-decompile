#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1452e1d30_32 {
    uint8_t _pad_0x0[31952];
    uint64_t f0x7cd0_64;
    uint32_t f0x7cd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452e1d30_32) == 31964, "");

void *sub_1452e1d30(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
