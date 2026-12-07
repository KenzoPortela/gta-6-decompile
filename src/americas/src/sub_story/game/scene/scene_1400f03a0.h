#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400f0530_0 s_140053f70_0
#define s_1400f03a0_1 s_140064f50_2

struct s_1400f03a0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    union { uint64_t f0x20_64; double f0x20_f64; };
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    union { uint64_t f0x58_64; double f0x58_f64; };
    union { uint64_t f0x60_64; double f0x60_f64; };
    union { uint64_t f0x68_64; double f0x68_f64; };
    union { uint64_t f0x70_64; double f0x70_f64; };
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[4];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[8];
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[20];
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f03a0_0) == 272, "");
struct s_1400f0530_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[12];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[32];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[120];
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f0530_1) == 272, "");

struct s_1400f03a0_0;
struct s_140064f50_2;
struct s_140053f70_0;
struct s_1400f0530_1;

int32_t sub_1400f03a0(struct s_1400f03a0_0 *a1, struct s_1400f03a0_1 *a2);
void sub_1400f0530(struct s_1400f0530_0 *a1, struct s_1400f0530_1 *a2);

#ifdef __cplusplus
}
#endif
