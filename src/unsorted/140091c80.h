#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140091c80_0 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint8_t f0x98_8;
    uint8_t _pad_0x99[7];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[13];
    uint64_t f0xb1_64;
    uint8_t f0xb9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140091c80_0) == 186, "");

struct s_140091c80_0;

uint128_t sub_140091c80(struct s_140091c80_0 *a1);

#ifdef __cplusplus
}
#endif
