#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1417297d0_0 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417297d0_0) == 20, "");

struct s_1417297d0_0;

void sub_1417297d0(struct s_1417297d0_0 *a1, struct s_1417297d0_0 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
