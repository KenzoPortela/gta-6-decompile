#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1401179a0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[76];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[24];
    union { uint64_t f0x70_64; double f0x70_f64; };
    uint8_t _pad_0x78[8];
    union { uint64_t f0x80_64; double f0x80_f64; };
    union { uint64_t f0x88_64; double f0x88_f64; };
    uint32_t f0x90_32;
    uint8_t _pad_0x94[20];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[16];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[64];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[4];
    uint32_t f0x114_32;
    uint8_t _pad_0x118[8];
    uint32_t f0x120_32;
    uint8_t f0x124_8;
    uint8_t f0x125_8;
    uint8_t f0x126_8;
    uint8_t _pad_0x127[636];
    uint32_t f0x3a3_32;
    uint8_t f0x3a7_8;
    uint8_t f0x3a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401179a0_0) == 937, "");

struct s_1401179a0_0;

double sub_1401179a0(struct s_1401179a0_0 *a1);

#ifdef __cplusplus
}
#endif
