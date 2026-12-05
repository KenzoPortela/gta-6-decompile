#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140006600_0 {
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140006600_0) == 412, "");

struct s_140006600_0;

uint128_t sub_140006600(struct s_140006600_0 *a1);

#ifdef __cplusplus
}
#endif
