#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a9fdf0_0 {
    uint8_t _pad_0x0[5112];
    uint64_t f0x13f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a9fdf0_0) == 5120, "");

struct s_145a9fdf0_0;

void sub_145a9fdf0(struct s_145a9fdf0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
