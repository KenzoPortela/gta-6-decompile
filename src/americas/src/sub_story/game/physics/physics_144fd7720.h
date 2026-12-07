#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144fd7720_32 {
    uint8_t _pad_0x0[56];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[1195];
    uint32_t f0x4e4_32;
    uint8_t _pad_0x4e8[144];
    uint64_t f0x578_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fd7720_32) == 1408, "");

void *sub_144fd7720(uint32_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
