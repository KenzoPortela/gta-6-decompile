#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142596830_16 {
    uint8_t _pad_0x0[92384];
    uint64_t f0x168e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142596830_16) == 92392, "");

struct s_142596830_16;

struct s_142596830_16 *sub_142596830(uint64_t a1);

#ifdef __cplusplus
}
#endif
