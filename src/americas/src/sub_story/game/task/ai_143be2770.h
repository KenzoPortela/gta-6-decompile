#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143be2770_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143be2770_0) == 68, "");

struct s_143be2770_0;

void sub_143be2770(struct s_143be2770_0 *a1);

#ifdef __cplusplus
}
#endif
