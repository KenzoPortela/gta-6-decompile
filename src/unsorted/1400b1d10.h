#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400b1d10_33 s_140006000_32

struct s_1400b1d10_32 {
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b1d10_32) == 184, "");

uint64_t sub_1400b1d10(uint32_t a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
