#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141152e10_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[160];
    uint16_t f0xac_16;
    uint8_t _pad_0xae[2];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[8];
    uint16_t f0xc0_16;
    uint8_t _pad_0xc2[18];
    uint64_t f0xd4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141152e10_0) == 220, "");

struct s_141152e10_0;

struct s_141152e10_0 *sub_141152e10(struct s_141152e10_0 *a1);

#ifdef __cplusplus
}
#endif
