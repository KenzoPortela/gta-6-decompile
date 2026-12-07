#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b381e0_1 s_1403303f0_32
#define s_140b381e0_33 s_140036ff0_33
#define s_140b381e0_34 s_140003a10_33
#define s_140b381e0_35 s_140049890_33
#define s_140b381e0_36 s_1404a1f50_33
#define s_140b381e0_37 s_1400095e0_32
#define s_143100960_2 s_1400262f0_0

struct s_140b381e0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t f0x32_8;
    uint8_t _pad_0x33[5];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint8_t _pad_0x68[4];
    uint8_t f0x6c_8;
    uint8_t f0x6d_8;
    uint8_t f0x6e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b381e0_0) == 111, "");
struct s_140b381e0_32 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[6];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[4];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint8_t f0x70_8;
    uint8_t _pad_0x71[11];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b381e0_32) == 128, "");

struct s_140b381e0_0;
struct s_1403303f0_32;
struct s_1400262f0_0;

void sub_140b381e0(struct s_140b381e0_0 *a1, struct s_140b381e0_1 *a2, struct s_143100960_2 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
