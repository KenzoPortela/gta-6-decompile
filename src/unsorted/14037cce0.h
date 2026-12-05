#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14037cce0_0 {
    uint8_t _pad_0x0[4236];
    uint8_t f0x108c_8;
    uint8_t _pad_0x108d[3];
    uint32_t f0x1090_32;
    uint32_t f0x1094_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037cce0_0) == 4248, "");

struct s_14037cce0_0;

void sub_14037cce0(struct s_14037cce0_0 *a1);

#ifdef __cplusplus
}
#endif
