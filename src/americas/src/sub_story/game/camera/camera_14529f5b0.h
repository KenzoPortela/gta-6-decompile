#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14529f5b0_33 s_140001440_34

struct s_14529f5b0_32 {
    uint8_t _pad_0x0[329];
    uint8_t f0x149_8;
    uint8_t _pad_0x14a[22];
    uint32_t f0x160_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14529f5b0_32) == 356, "");

void *sub_14529f5b0(uint32_t a1);

#ifdef __cplusplus
}
#endif
