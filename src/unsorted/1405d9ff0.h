#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405d9ff0_36 s_140014c20_0
#define s_1405d9ff0_37 s_1401d04d0_58

struct s_1405d9ff0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d9ff0_0) == 24, "");
struct s_1405d9ff0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[108];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[308];
    uint16_t f0x1c0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d9ff0_32) == 450, "");
struct s_1405d9ff0_33 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[4];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d9ff0_33) == 104, "");
struct s_1405d9ff0_34 {
    uint8_t _pad_0x0[25];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[1870];
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d9ff0_34) == 1900, "");
struct s_1405d9ff0_35 {
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[292];
    uint64_t f0x1b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d9ff0_35) == 440, "");

struct s_1405d9ff0_0;

void sub_1405d9ff0(struct s_1405d9ff0_0 *a1, uint128_t a2, uint64_t a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
