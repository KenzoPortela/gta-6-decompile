#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141f9ecd0_0 {
    uint8_t _pad_0x0[352];
    uint8_t f0x160_8;
    uint8_t _pad_0x161[159];
    uint32_t f0x200_32;
    uint32_t f0x204_32;
    uint64_t f0x208_64;
    uint32_t f0x210_32;
    uint32_t f0x214_32;
    uint64_t f0x218_64;
    uint8_t _pad_0x220[8];
    uint64_t f0x228_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f9ecd0_0) == 560, "");

struct s_141f9ecd0_0;

void sub_141f9ecd0(struct s_141f9ecd0_0 *a1);

#ifdef __cplusplus
}
#endif
