#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14055e0e0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[96];
    uint8_t f0x88_8;
    uint8_t _pad_0x89[15];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[8];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055e0e0_0) == 184, "");
struct s_14055e0e0_32 {
    uint8_t _pad_0x0[4304];
    uint64_t f0x10d0_64;
    uint8_t _pad_0x10d8[2156];
    uint32_t f0x1944_32;
    uint64_t f0x1948_64;
    uint8_t _pad_0x1950[8240];
    uint64_t f0x3980_64;
    uint8_t _pad_0x3988[144];
    uint8_t f0x3a18_8;
    uint8_t _pad_0x3a19[3];
    uint32_t f0x3a1c_32;
    uint64_t f0x3a20_64;
    uint8_t _pad_0x3a28[936];
    uint32_t f0x3dd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055e0e0_32) == 15828, "");
struct s_14055e110_0 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[104];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[4];
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055e110_0) == 176, "");

struct s_14055e0e0_0;
struct s_14055e110_0;

uint64_t sub_14055e0e0(struct s_14055e0e0_0 *a1);
uint64_t sub_14055e110(struct s_14055e110_0 *a1);

#ifdef __cplusplus
}
#endif
