#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420bfed0_32 {
    uint8_t _pad_0x0[152];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[7];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    uint8_t _pad_0xa4[68];
    uint8_t f0xe8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420bfed0_32) == 233, "");

uint128_t sub_1420bfed0(uint32_t a1);

#ifdef __cplusplus
}
#endif
