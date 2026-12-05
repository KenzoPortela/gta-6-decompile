#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bfcc10_32 s_14001b020_1

struct s_140bfcc10_0 {
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bfcc10_0) == 248, "");

struct s_140bfcc10_0;

void sub_140bfcc10(struct s_140bfcc10_0 *a1, uint64_t a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
