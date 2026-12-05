#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1408b8770_0 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[18];
    uint64_t f0x24_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b8770_0) == 44, "");

struct s_1408b8770_0;

uint128_t sub_1408b8770(struct s_1408b8770_0 *a1);

#ifdef __cplusplus
}
#endif
