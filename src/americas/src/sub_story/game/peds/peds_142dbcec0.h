#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142dbcec0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dbcec0_0) == 56, "");

struct s_142dbcec0_0;

void sub_142dbcec0(struct s_142dbcec0_0 *a1);

#ifdef __cplusplus
}
#endif
