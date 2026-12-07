#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140ba3770_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t _pad_0xe[44];
    uint8_t f0x3a_8;
    uint8_t _pad_0x3b[5];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba3770_0) == 104, "");

struct s_140ba3770_0;

void sub_140ba3770(struct s_140ba3770_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
