#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145cdf790_0 {
    uint8_t _pad_0x0[2700];
    uint32_t f0xa8c_32;
    uint8_t _pad_0xa90[172];
    uint32_t f0xb3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145cdf790_0) == 2880, "");

struct s_145cdf790_0;

void sub_145cdf790(struct s_145cdf790_0 *a1);

#ifdef __cplusplus
}
#endif
