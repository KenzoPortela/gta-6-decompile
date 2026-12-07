#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145e8ec60_32 s_1412d1f00_0
#define s_145e8ec60_33 s_145e8ec60_16

struct s_145e8ec60_16 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[306];
    uint16_t f0x146_16;
    uint8_t f0x148_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e8ec60_16) == 329, "");

void sub_145e8ec60(uint32_t a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
