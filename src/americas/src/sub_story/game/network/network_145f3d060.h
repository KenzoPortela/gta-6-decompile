#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145f3d060_1 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[88];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[8];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f3d060_1) == 176, "");

struct s_145f3d060_1;

void sub_145f3d060(uint64_t a1, struct s_145f3d060_1 *a2);

#ifdef __cplusplus
}
#endif
