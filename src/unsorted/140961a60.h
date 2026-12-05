#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140961a60_0 {
    uint8_t _pad_0x0[68];
    uint64_t f0x44_64;
    uint8_t _pad_0x4c[1];
    uint8_t f0x4d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140961a60_0) == 78, "");

struct s_140961a60_0;

uint128_t sub_140961a60(struct s_140961a60_0 *a1);

#ifdef __cplusplus
}
#endif
