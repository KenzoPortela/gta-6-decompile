#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14087df80_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[552];
    uint64_t f0x240_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087df80_0) == 584, "");

struct s_14087df80_0;

void sub_14087df80(struct s_14087df80_0 *a1);

#ifdef __cplusplus
}
#endif
