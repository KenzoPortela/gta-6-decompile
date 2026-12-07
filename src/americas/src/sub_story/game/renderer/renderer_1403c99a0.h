#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1403c99a0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1776];
            uint64_t f0x6f0_64;
            uint64_t f0x6f8_64;
            uint8_t _pad_0x700[8];
            uint8_t f0x708_8;
            uint8_t f0x709_8;
            uint8_t f0x70a_8;
            uint8_t _pad_0x70b[13];
            uint8_t f0x718_8;
            uint8_t _pad_0x719[11];
            uint16_t f0x724_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1800];
            uint32_t f0x708_32;
            uint8_t _pad1_0x70c[12];
            uint32_t f0x718_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[1800];
            uint64_t f0x708_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c99a0_0) == 1830, "");
struct s_1403c99a0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[1];
    uint16_t f0x32_16;
    uint8_t _pad_0x34[20];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[2];
    uint16_t f0x52_16;
    uint8_t _pad_0x54[112];
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[32];
    uint16_t f0xf0_16;
    uint8_t _pad_0xf2[2];
    uint8_t f0xf4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c99a0_1) == 245, "");
struct s_1403c99a0_32 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[23];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[4];
    uint16_t f0x54_16;
    uint8_t f0x56_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c99a0_32) == 87, "");

struct s_1403c99a0_0;
struct s_1403c99a0_1;

void sub_1403c99a0(struct s_1403c99a0_0 *a1, struct s_1403c99a0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
