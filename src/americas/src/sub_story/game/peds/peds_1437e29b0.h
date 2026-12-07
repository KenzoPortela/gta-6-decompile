#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1437e29b0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[292];
    uint32_t f0x134_32;
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437e29b0_0) == 320, "");

struct s_1437e29b0_0;

void sub_1437e29b0(struct s_1437e29b0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
