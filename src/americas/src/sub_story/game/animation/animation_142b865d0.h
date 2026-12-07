#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b865d0_33 s_140013e80_0
#define s_142b865d0_34 s_1404b6850_0
#define s_142b865d0_32 s_140001440_32

struct s_142b865d0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b865d0_0) == 40, "");

struct s_142b865d0_0;

void sub_142b865d0(struct s_142b865d0_0 *a1);

#ifdef __cplusplus
}
#endif
