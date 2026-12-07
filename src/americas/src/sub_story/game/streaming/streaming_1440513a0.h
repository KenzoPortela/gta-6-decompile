#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1440513a0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint16_t f0xc_16;
    uint8_t f0xe_8;
    uint8_t _pad_0xf[1];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440513a0_1) == 20, "");

struct s_1440513a0_1;

void sub_1440513a0(uint64_t a1, struct s_1440513a0_1 *a2);

#ifdef __cplusplus
}
#endif
