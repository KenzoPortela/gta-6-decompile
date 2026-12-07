#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440ff4f0_32 s_1440ff4f0_16

struct s_1440ff4f0_16 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[52];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440ff4f0_16) == 136, "");

void sub_1440ff4f0(uint64_t a1);

#ifdef __cplusplus
}
#endif
