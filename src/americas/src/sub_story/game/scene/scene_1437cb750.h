#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1437cb750_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437cb750_1) == 40, "");

struct s_1437cb750_1;

void sub_1437cb750(uint64_t a1, struct s_1437cb750_1 *a2);

#ifdef __cplusplus
}
#endif
