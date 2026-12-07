#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1405e6010_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e6010_0) == 14, "");

struct s_1405e6010_0;

void sub_1405e6010(struct s_1405e6010_0 *a1, uint128_t a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
