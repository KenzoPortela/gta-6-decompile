#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142ee53b0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[512];
    uint64_t f0x210_64;
    uint16_t f0x218_16;
    uint16_t f0x21a_16;
    uint8_t _pad_0x21c[4];
    uint32_t f0x220_32;
    uint32_t f0x224_32;
    uint64_t f0x228_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ee53b0_0) == 560, "");

struct s_142ee53b0_0;

void sub_142ee53b0(struct s_142ee53b0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
