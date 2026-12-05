#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140961a90_0 {
    uint8_t _pad_0x0[52];
    uint64_t f0x34_64;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140961a90_0) == 73, "");

struct s_140961a90_0;

uint128_t sub_140961a90(struct s_140961a90_0 *a1);

#ifdef __cplusplus
}
#endif
