#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14054bc60_32 s_140001550_32
#define s_14054bc60_33 s_14054bc60_16

struct s_14054bc60_16 {
    uint8_t _pad_0x0[3960];
    uint64_t f0xf78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054bc60_16) == 3968, "");

void sub_14054bc60(uint64_t a1);

#ifdef __cplusplus
}
#endif
