#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142080480_0 {
    uint8_t _pad_0x0[1744];
    uint64_t f0x6d0_64;
    uint8_t _pad_0x6d8[8];
    uint16_t f0x6e0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142080480_0) == 1762, "");

struct s_142080480_0;

void sub_142080480(struct s_142080480_0 *a1);

#ifdef __cplusplus
}
#endif
