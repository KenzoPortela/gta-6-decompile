#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141a67820_1 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[2];
    uint8_t f0xb_8;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a67820_1) == 20, "");

struct s_141a67820_1;
struct s_141a678a0_0;

void sub_141a67820(struct s_141a678a0_0 *a1, struct s_141a67820_1 *a2);

#ifdef __cplusplus
}
#endif
