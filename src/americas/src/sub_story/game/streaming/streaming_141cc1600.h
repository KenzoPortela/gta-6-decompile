#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141cc1600_0 {
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64;
    uint8_t _pad_0x168[352];
    uint64_t f0x2c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cc1600_0) == 720, "");

struct s_141cc1600_0;

void sub_141cc1600(struct s_141cc1600_0 *a1);

#ifdef __cplusplus
}
#endif
