#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140c06c60_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[136];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint16_t f0xac_16;
    uint8_t f0xae_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c06c60_0) == 175, "");

struct s_140c06c60_0;

struct s_140c06c60_0 *sub_140c06c60(struct s_140c06c60_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
