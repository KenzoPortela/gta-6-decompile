#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141cc8460_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[328];
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cc8460_0) == 348, "");

struct s_141cc8460_0;

void sub_141cc8460(struct s_141cc8460_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
