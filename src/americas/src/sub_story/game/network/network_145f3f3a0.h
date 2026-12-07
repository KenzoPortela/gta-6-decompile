#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145f3f3a0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[88];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f3f3a0_1) == 176, "");

struct s_145f3f3a0_1;

void sub_145f3f3a0(uint64_t a1, struct s_145f3f3a0_1 *a2);

#ifdef __cplusplus
}
#endif
