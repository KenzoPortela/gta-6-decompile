#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142d9bb00_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[696];
    uint64_t f0x2d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d9bb00_0) == 728, "");

struct s_142d9bb00_0;

void sub_142d9bb00(struct s_142d9bb00_0 *a1);

#ifdef __cplusplus
}
#endif
