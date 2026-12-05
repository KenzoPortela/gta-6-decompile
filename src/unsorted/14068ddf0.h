#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14068ddf0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[95];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[24];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[8];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[9];
    uint8_t f0xa1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068ddf0_0) == 162, "");

struct s_14068ddf0_0;

void sub_14068ddf0(struct s_14068ddf0_0 *a1);

#ifdef __cplusplus
}
#endif
