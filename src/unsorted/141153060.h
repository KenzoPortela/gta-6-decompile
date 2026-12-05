#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141153060_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141153060_0) == 28, "");

struct s_141153060_0;

struct s_141153060_0 *sub_141153060(struct s_141153060_0 *a1);

#ifdef __cplusplus
}
#endif
