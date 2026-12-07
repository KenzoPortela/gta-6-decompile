#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d31e60_1 s_140001440_32

struct s_142d31e60_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[5913];
    uint8_t f0x1729_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d31e60_32) == 5930, "");

struct s_140001440_32;

void sub_142d31e60(uint64_t a1, struct s_142d31e60_1 *a2);

#ifdef __cplusplus
}
#endif
