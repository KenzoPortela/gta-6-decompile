#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145bb2080_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[624];
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bb2080_0) == 672, "");

struct s_145bb2080_0;

struct s_145bb2080_0 *sub_145bb2080(struct s_145bb2080_0 *a1);

#ifdef __cplusplus
}
#endif
