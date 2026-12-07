#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145c43b40_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c43b40_0) == 40, "");

struct s_145c43b40_0;

void sub_145c43b40(struct s_145c43b40_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
