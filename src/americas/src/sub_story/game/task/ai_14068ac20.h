#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14068ac20_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[245];
    uint8_t f0x105_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068ac20_0) == 262, "");

struct s_14068ac20_0;

void sub_14068ac20(struct s_14068ac20_0 *a1);

#ifdef __cplusplus
}
#endif
