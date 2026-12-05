#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bf5cf0_32 s_140001550_32
#define s_140bf5cf0_33 s_140003a10_33
#define s_140bf5cf0_34 s_140003a10_33
#define s_140bf5cf0_35 s_140003a10_33

struct s_140bf5cf0_0 {
    uint8_t _pad_0x0[324];
    uint32_t f0x144_32;
    uint8_t _pad_0x148[40];
    uint32_t f0x170_32;
    uint8_t _pad_0x174[24];
    uint32_t f0x18c_32;
    uint64_t f0x190_64;
    uint64_t f0x198_64;
    uint8_t f0x1a0_8;
    uint8_t _pad_0x1a1[52];
    uint32_t f0x1d5_32;
    uint8_t _pad_0x1d9[18];
    uint8_t f0x1eb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bf5cf0_0) == 492, "");

struct class_1465f7880;

void sub_140bf5cf0(struct class_1465f7880 *a1, uint64_t a2, uint64_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
