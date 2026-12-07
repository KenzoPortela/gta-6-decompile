#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145f3ea60_1 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f3ea60_1) == 200, "");

struct s_145f3ea60_1;

void sub_145f3ea60(uint64_t a1, struct s_145f3ea60_1 *a2);

#ifdef __cplusplus
}
#endif
