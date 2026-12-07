#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142ab21d0_0 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[21];
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ab21d0_0) == 66, "");

struct s_142ab21d0_0;

void sub_142ab21d0(struct s_142ab21d0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
