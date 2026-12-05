#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404610f0_34 s_14033c5e0_35
#define s_1404610f0_32 s_14006bd80_33
#define s_1404610f0_35 s_140086830_45
#define s_1404610f0_36 s_140003340_34

struct s_1404610f0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[11];
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404610f0_0) == 24, "");
struct s_1404610f0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[76];
            uint32_t f0x6c_32;
            uint8_t _pad_0x70[12];
            uint32_t f0x7c_32;
            uint8_t _pad_0x80[12];
            uint8_t f0x8c_8;
            uint8_t _pad_0x8d[3];
            uint64_t f0x90_64;
            uint64_t f0x98_64;
            uint8_t _pad_0xa0[32];
            uint64_t f0xc0_64;
            uint64_t f0xc8_64;
            uint32_t f0xd0_32;
            uint32_t f0xd4_32;
            uint32_t f0xd8_32;
            uint32_t f0xdc_32;
            uint8_t _pad_0xe0[16];
            uint16_t f0xf0_16;
            uint16_t f0xf2_16;
            uint16_t f0xf4_16;
            uint16_t f0xf6_16;
            uint16_t f0xf8_16;
            uint16_t f0xfa_16;
            uint8_t f0xfc_8;
            uint8_t f0xfd_8;
            uint8_t f0xfe_8;
            uint8_t f0xff_8;
            uint64_t f0x100_64;
            uint64_t f0x108_64;
            uint32_t f0x110_32;
            uint16_t f0x114_16;
            uint8_t _pad_0x116[2];
            uint32_t f0x118_32;
            union { uint32_t f0x11c_32; float f0x11c_f32; };
            uint32_t f0x120_32;
            uint32_t f0x124_32;
            uint32_t f0x128_32;
            uint32_t f0x12c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[240];
            uint32_t f0xf0_32;
            uint64_t f0xf4_64;
            uint32_t f0xfc_32;
            uint8_t _pad1_0x100[16];
            uint64_t f0x110_64;
            uint8_t _pad1_0x118[12];
            uint64_t f0x124_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[276];
            uint32_t f0x114_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404610f0_1) == 304, "");
struct s_1404610f0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404610f0_33) == 64, "");
struct s_1404610f0_37 {
    uint8_t _pad_0x0[1504];
    uint64_t f0x5e0_64;
    uint64_t f0x5e8_64;
    uint8_t _pad_0x5f0[32];
    uint64_t f0x610_64;
    uint64_t f0x618_64;
    uint32_t f0x620_32;
    uint32_t f0x624_32;
    uint32_t f0x628_32;
    uint32_t f0x62c_32;
    uint8_t _pad_0x630[16];
    uint16_t f0x640_16;
    uint16_t f0x642_16;
    uint16_t f0x644_16;
    uint16_t f0x646_16;
    uint16_t f0x648_16;
    uint16_t f0x64a_16;
    uint8_t f0x64c_8;
    uint8_t f0x64d_8;
    uint8_t f0x64e_8;
    uint8_t f0x64f_8;
    uint8_t _pad_0x650[20];
    uint32_t f0x664_32;
    uint8_t _pad_0x668[4];
    union { uint32_t f0x66c_32; float f0x66c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404610f0_37) == 1648, "");

struct s_1404610f0_0;
struct s_1404610f0_1;

extern uint64_t g_149dd7198;

void sub_1404610f0(struct s_1404610f0_0 *a1, struct s_1404610f0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
