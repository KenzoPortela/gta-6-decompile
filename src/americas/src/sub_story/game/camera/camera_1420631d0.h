#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420631d0_1 {
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[232];
    uint32_t f0x1e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420631d0_1) == 488, "");

struct s_1420631d0_1;

void sub_1420631d0(uint64_t a1, struct s_1420631d0_1 *a2);

#ifdef __cplusplus
}
#endif
