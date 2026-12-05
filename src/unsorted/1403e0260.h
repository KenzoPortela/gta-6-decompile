#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1403e0260_0 {
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e0260_0) == 360, "");

struct s_1403e0260_0;

uint128_t sub_1403e0260(struct s_1403e0260_0 *a1);

#ifdef __cplusplus
}
#endif
