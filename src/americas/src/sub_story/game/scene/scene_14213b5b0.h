#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14213b5b0_32 s_1400016d0_33
#define s_14213b5b0_0 s_140007b80_0

struct s_14213b5b0_33 {
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[4];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[8];
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14213b5b0_33) == 264, "");

struct s_140007b80_0;

void sub_14213b5b0(struct s_14213b5b0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
