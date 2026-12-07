#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405de880_32 s_140001440_32
#define s_1405de880_34 s_140001440_32

struct s_1405de880_33 {
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
    uint8_t _pad_0x310[2276];
    uint8_t f0xbf4_8;
    uint8_t f0xbf5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405de880_33) == 3062, "");

void sub_1405de880(int32_t a1);

#ifdef __cplusplus
}
#endif
