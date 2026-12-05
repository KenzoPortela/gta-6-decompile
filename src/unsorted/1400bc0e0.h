#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400bc0e0_32 s_140001550_32

struct s_1400bc0e0_33 {
    uint8_t _pad_0x0[2176];
    uint64_t f0x880_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bc0e0_33) == 2184, "");

void sub_1400bc0e0(uint64_t a1);

#ifdef __cplusplus
}
#endif
