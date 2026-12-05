#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140590c90_0 s_14042cb00_32

struct s_140590c90_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[21608];
    uint64_t f0x5488_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140590c90_32) == 21648, "");

struct s_14042cb00_32;

void sub_140590c90(struct s_140590c90_0 *a1, uint128_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
