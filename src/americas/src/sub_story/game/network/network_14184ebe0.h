#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14184ebe0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[2];
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint8_t f0x48_8;
            uint8_t _pad_0x49[3];
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint8_t f0x68_8;
            uint8_t _pad_0x69[3];
            uint8_t f0x6c_8;
            uint8_t _pad_0x6d[3];
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint64_t f0x80_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[17];
            uint8_t f0x11_8;
            uint8_t _pad1_0x12[6];
            uint32_t f0x18_32;
            uint8_t _pad1_0x1c[44];
            uint32_t f0x48_32;
            uint8_t _pad1_0x4c[28];
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[104];
            uint64_t f0x68_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ebe0_0) == 136, "");

struct s_14184ebe0_0;

extern const uint8_t g_14618b770[];
extern const uint8_t g_14618bf70[];

void sub_14184ebe0(struct s_14184ebe0_0 *a1);

#ifdef __cplusplus
}
#endif
