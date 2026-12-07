#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14096a4f0_33 s_1400f3720_60

struct s_14096a4f0_32 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[100];
    uint64_t f0x138_64;
    uint16_t f0x140_16;
    uint8_t _pad_0x142[158];
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096a4f0_32) == 488, "");

uint64_t sub_14096a4f0(uint32_t a1);

#ifdef __cplusplus
}
#endif
