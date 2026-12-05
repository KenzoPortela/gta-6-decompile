#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400c1000_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c1000_0) == 24, "");

struct s_1400c1000_0;

uint128_t sub_1400c1000(struct s_1400c1000_0 *a1);

#ifdef __cplusplus
}
#endif
