#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1430ef1d0_0 {
    uint8_t _pad_0x0[740];
    uint32_t f0x2e4_32;
    uint8_t _pad_0x2e8[37];
    uint8_t f0x30d_8;
    uint8_t f0x30e_8;
    uint8_t _pad_0x30f[2];
    uint8_t f0x311_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430ef1d0_0) == 786, "");

struct s_1430ef1d0_0;

uint128_t sub_1430ef1d0(struct s_1430ef1d0_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
