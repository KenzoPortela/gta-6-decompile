#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459d55a0_0 s_1400f8e20_33
#define s_1459d55a0_32 s_140001440_34

struct s_1459d55a0_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[72];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[8];
    uint32_t f0xa8_32;
    uint8_t f0xac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459d55a0_33) == 173, "");

struct s_1400f8e20_33;

uint64_t sub_1459d55a0(struct s_1459d55a0_0 *a1);
uint64_t sub_1459d56b0(void *a1, uint64_t a2);
uint64_t sub_1459d5700(void *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
