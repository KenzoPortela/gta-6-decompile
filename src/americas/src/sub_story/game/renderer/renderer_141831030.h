#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141831030_0 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[38];
    uint16_t f0x9e_16;
    uint16_t f0xa0_16;
    uint16_t f0xa2_16;
    uint16_t f0xa4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141831030_0) == 166, "");

struct s_141831030_0;

void *sub_141831030(struct s_141831030_0 *a1);

#ifdef __cplusplus
}
#endif
