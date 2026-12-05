#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403dbce0_33 s_140003730_35
#define s_1403dbce0_34 s_140001440_34
#define s_1403dbce0_35 s_1400095a0_32

struct s_1403dbce0_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dbce0_32) == 144, "");

void *sub_1403dbce0(uint32_t a1);

#ifdef __cplusplus
}
#endif
