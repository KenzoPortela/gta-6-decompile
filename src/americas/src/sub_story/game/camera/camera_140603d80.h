#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140603d80_0 {
    uint8_t _pad_0x0[784];
    uint64_t f0x310_64;
    uint8_t _pad_0x318[216];
    uint64_t f0x3f0_64;
    uint8_t _pad_0x3f8[216];
    uint64_t f0x4d0_64;
    uint8_t _pad_0x4d8[216];
    uint64_t f0x5b0_64;
    uint8_t _pad_0x5b8[216];
    uint64_t f0x690_64;
    uint8_t _pad_0x698[216];
    uint32_t f0x770_32;
    uint8_t f0x774_8;
    uint8_t _pad_0x775[11];
    uint64_t f0x780_64;
    uint8_t _pad_0x788[280];
    uint64_t f0x8a0_64;
    uint8_t _pad_0x8a8[24];
    uint32_t f0x8c0_32;
    uint8_t _pad_0x8c4[12];
    uint32_t f0x8d0_32;
    uint8_t _pad_0x8d4[28];
    uint32_t f0x8f0_32;
    uint8_t _pad_0x8f4[252];
    uint32_t f0x9f0_32;
    uint8_t _pad_0x9f4[4];
    uint32_t f0x9f8_32;
    uint8_t _pad_0x9fc[84];
    uint64_t f0xa50_64;
    uint8_t _pad_0xa58[1];
    uint8_t f0xa59_8;
    uint8_t f0xa5a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140603d80_0) == 2651, "");
struct s_140603f00_0 {
    uint8_t _pad_0x0[1136];
    uint8_t f0x470_8;
    uint8_t f0x471_8;
    uint8_t f0x472_8;
    uint8_t f0x473_8;
    uint8_t f0x474_8;
    uint8_t f0x475_8;
    uint8_t f0x476_8;
    uint8_t f0x477_8;
    uint8_t f0x478_8;
    uint8_t f0x479_8;
    uint8_t _pad_0x47a[230];
    uint16_t f0x560_16;
    uint8_t f0x562_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140603f00_0) == 1379, "");
struct s_140603f20_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[5];
            uint8_t f0x1d_8;
            uint8_t _pad_0x1e[114];
            uint64_t f0x90_64;
            uint64_t f0x98_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[21];
            uint64_t f0x15_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140603f20_0) == 160, "");

struct s_140603d80_0;
struct s_140603f00_0;
struct s_140603f20_0;

struct s_140603d80_0 *sub_140603d80(struct s_140603d80_0 *a1);
uint64_t sub_140603f00(struct s_140603f00_0 *a1);
struct s_140603f20_0 *sub_140603f20(struct s_140603f20_0 *a1);

#ifdef __cplusplus
}
#endif
