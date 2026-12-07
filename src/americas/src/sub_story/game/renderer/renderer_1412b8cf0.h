#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1412b8cf0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t f0x9_8;
            uint8_t f0xa_8;
            uint8_t f0xb_8;
            uint8_t f0xc_8;
            uint8_t f0xd_8;
            uint8_t f0xe_8;
            uint8_t f0xf_8;
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t f0x12_8;
            uint8_t f0x13_8;
            uint8_t f0x14_8;
            uint8_t f0x15_8;
            uint8_t f0x16_8;
            uint8_t f0x17_8;
            uint8_t f0x18_8;
            uint8_t f0x19_8;
            uint8_t f0x1a_8;
            uint8_t f0x1b_8;
            uint8_t f0x1c_8;
            uint8_t f0x1d_8;
            uint8_t f0x1e_8;
            uint8_t f0x1f_8;
            uint8_t f0x20_8;
            uint8_t f0x21_8;
            uint8_t f0x22_8;
            uint8_t f0x23_8;
            uint8_t f0x24_8;
            uint8_t f0x25_8;
            uint8_t f0x26_8;
            uint8_t _pad_0x27[1];
            uint16_t f0x28_16;
            uint16_t f0x2a_16;
            uint16_t f0x2c_16;
            uint16_t f0x2e_16;
            uint16_t f0x30_16;
            uint16_t f0x32_16;
            uint16_t f0x34_16;
            uint16_t f0x36_16;
            uint16_t f0x38_16;
            uint16_t f0x3a_16;
            uint16_t f0x3c_16;
            uint16_t f0x3e_16;
            uint16_t f0x40_16;
            uint16_t f0x42_16;
            uint16_t f0x44_16;
            uint16_t f0x46_16;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint8_t _pad_0x70[32];
            uint64_t f0x90_64;
            uint8_t _pad_0x98[8];
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[4];
            uint64_t f0xa8_64;
            uint8_t _pad_0xb0[64];
            uint32_t f0xf0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[37];
            uint16_t f0x25_16;
            uint8_t _pad1_0x27[17];
            uint32_t f0x38_32;
            uint8_t _pad1_0x3c[2];
            uint32_t f0x3e_32;
            uint8_t _pad1_0x42[2];
            uint32_t f0x44_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b8cf0_0) == 244, "");
struct s_1412b8cf0_32 {
    uint8_t _pad_0x0[3176];
    uint64_t f0xc68_64;
    uint64_t f0xc70_64;
    uint8_t _pad_0xc78[8];
    uint64_t f0xc80_64;
    uint8_t _pad_0xc88[112];
    uint16_t f0xcf8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b8cf0_32) == 3322, "");

struct s_1412b8cf0_0;

extern const uint8_t g_1461ffdc0[];

void sub_1412b8cf0(struct s_1412b8cf0_0 *a1);

#ifdef __cplusplus
}
#endif
