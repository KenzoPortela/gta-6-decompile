#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140ac14e0_32 {
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[4];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac14e0_32) == 312, "");

void *sub_140ac14e0(uint32_t a1);

#ifdef __cplusplus
}
#endif
