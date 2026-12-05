#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14044f7d0_0 {
    uint8_t _pad_0x0[488];
    uint64_t f0x1e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044f7d0_0) == 496, "");

struct s_14044f7d0_0;

void *sub_14044f7d0(struct s_14044f7d0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
