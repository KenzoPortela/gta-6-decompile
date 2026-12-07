#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fe8b40_2 s_1401807d0_0

struct s_141fe8b40_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fe8b40_32) == 40, "");

struct s_1401807d0_0;

void *sub_141fe8b40(void *a1, uint32_t a2, struct s_141fe8b40_2 *a3);

#ifdef __cplusplus
}
#endif
