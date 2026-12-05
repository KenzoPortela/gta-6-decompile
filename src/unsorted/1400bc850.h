#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400bc850_0 {
    uint8_t _pad_0x0[2592];
    uint32_t f0xa20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bc850_0) == 2596, "");

struct s_1400bc850_0;

uint128_t sub_1400bc850(struct s_1400bc850_0 *a1);

#ifdef __cplusplus
}
#endif
