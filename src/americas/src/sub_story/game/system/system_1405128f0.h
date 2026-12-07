#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405128f0_32 s_1405128f0_16

struct s_1405128f0_16 {
    uint8_t _pad_0x0[4928];
    uint64_t f0x1340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405128f0_16) == 4936, "");

void sub_1405128f0(uint32_t a1);

#ifdef __cplusplus
}
#endif
