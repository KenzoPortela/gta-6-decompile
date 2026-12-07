#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1403a7840_32 {
    uint8_t _pad_0x0[18];
    uint8_t f0x12_8;
    uint8_t _pad_0x13[38];
    uint8_t f0x39_8;
    uint8_t _pad_0x3a[1194];
    uint32_t f0x4e4_32;
    uint8_t _pad_0x4e8[144];
    uint64_t f0x578_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a7840_32) == 1408, "");

void *sub_1403a7840(uint32_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
