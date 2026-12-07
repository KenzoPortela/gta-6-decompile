#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141c12d50_0 {
    uint8_t _pad_0x0[512];
    uint32_t f0x200_32;
    uint8_t _pad_0x204[28];
    uint64_t f0x220_64;
    uint8_t _pad_0x228[6];
    uint8_t f0x22e_8;
    uint8_t _pad_0x22f[1];
    uint64_t f0x230_64;
    uint64_t f0x238_64;
    uint32_t f0x240_32;
    uint32_t f0x244_32;
    uint64_t f0x248_64;
    uint32_t f0x250_32;
    uint32_t f0x254_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c12d50_0) == 600, "");

struct s_141c12d50_0;

void sub_141c12d50(struct s_141c12d50_0 *a1);

#ifdef __cplusplus
}
#endif
