#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140a74ce0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a74ce0_0) == 56, "");

struct s_140a74ce0_0;

uint128_t sub_140a74ce0(struct s_140a74ce0_0 *a1);

#ifdef __cplusplus
}
#endif
