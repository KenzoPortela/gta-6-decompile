#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1401c34e0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[1684];
    uint64_t f0x7a0_64;
    uint64_t f0x7a8_64;
    uint64_t f0x7b0_64;
    uint64_t f0x7b8_64;
    uint8_t _pad_0x7c0[256];
    uint64_t f0x8c0_64;
    uint64_t f0x8c8_64;
    uint64_t f0x8d0_64;
    uint64_t f0x8d8_64;
    uint64_t f0x8e0_64;
    uint64_t f0x8e8_64;
    uint64_t f0x8f0_64;
    uint64_t f0x8f8_64;
    uint64_t f0x900_64;
    uint8_t _pad_0x908[1672];
    uint8_t f0xf90_8;
    uint8_t f0xf91_8;
    uint8_t f0xf92_8;
    uint8_t _pad_0xf93[5];
    uint64_t f0xf98_64;
    uint8_t _pad_0xfa0[48];
    uint64_t f0xfd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401c34e0_0) == 4056, "");
struct s_1401c34e0_1 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401c34e0_1) == 48, "");
struct s_1401c34e0_32 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[112];
    uint8_t f0xc8_8;
    uint8_t _pad_0xc9[4151];
    uint64_t f0x1100_64;
    uint8_t _pad_0x1108[1816];
    uint32_t f0x1820_32;
    uint32_t f0x1824_32;
    uint64_t f0x1828_64;
    uint8_t _pad_0x1830[4];
    uint32_t f0x1834_32;
    uint64_t f0x1838_64;
    uint8_t _pad_0x1840[144];
    uint64_t f0x18d0_64;
    uint64_t f0x18d8_64;
    uint8_t _pad_0x18e0[100];
    uint32_t f0x1944_32;
    uint64_t f0x1948_64;
    uint8_t _pad_0x1950[8240];
    uint64_t f0x3980_64;
    uint8_t _pad_0x3988[32];
    uint32_t f0x39a8_32;
    uint32_t f0x39ac_32;
    uint64_t f0x39b0_64;
    uint32_t f0x39b8_32;
    uint8_t _pad_0x39bc[4];
    uint64_t f0x39c0_64;
    uint8_t _pad_0x39c8[64];
    uint64_t f0x3a08_64;
    uint64_t f0x3a10_64;
    uint8_t f0x3a18_8;
    uint8_t _pad_0x3a19[3];
    uint32_t f0x3a1c_32;
    uint64_t f0x3a20_64;
    uint8_t _pad_0x3a28[60];
    uint32_t f0x3a64_32;
    uint8_t _pad_0x3a68[532];
    uint32_t f0x3c7c_32;
    uint8_t _pad_0x3c80[340];
    uint32_t f0x3dd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401c34e0_32) == 15832, "");
struct s_1401c34e0_33 {
    uint8_t _pad_0x0[14876];
    uint32_t f0x3a1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401c34e0_33) == 14880, "");

struct s_1401c34e0_0;
struct s_1401c34e0_1;

void *sub_1401c34e0(struct s_1401c34e0_0 *a1, struct s_1401c34e0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
