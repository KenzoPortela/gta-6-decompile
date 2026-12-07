#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145f3d2f0_1 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f3d2f0_1) == 80, "");

struct s_145f3d2f0_1;

void sub_145f3d2f0(uint64_t a1, struct s_145f3d2f0_1 *a2);

#ifdef __cplusplus
}
#endif
