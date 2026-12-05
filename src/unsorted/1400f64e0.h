#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400f64e0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint8_t _pad_0x30[4];
            uint32_t f0x34_32;
            uint64_t f0x38_64;
            uint8_t _pad_0x40[4];
            uint32_t f0x44_32;
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint64_t f0x58_64;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint64_t f0x68_64;
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint64_t f0x78_64;
            uint8_t _pad_0x80[20];
            uint32_t f0x94_32;
            uint64_t f0x98_64;
            uint8_t _pad_0xa0[68];
            uint32_t f0xe4_32;
            uint8_t _pad_0xe8[184];
            uint32_t f0x1a0_32;
            uint32_t f0x1a4_32;
            uint64_t f0x1a8_64;
            union { uint32_t f0x1b0_32; float f0x1b0_f32; };
            uint64_t f0x1b4_64;
            uint8_t _pad_0x1bc[4];
            uint8_t f0x1c0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[440];
            union { uint32_t f0x1b8_32; float f0x1b8_f32; };
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f64e0_0) == 449, "");
struct s_1400f64e0_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[4];
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[4];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[4];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f64e0_1) == 128, "");

struct s_1400f64e0_0;
struct s_1400f64e0_1;

struct s_1400f64e0_0 *sub_1400f64e0(struct s_1400f64e0_0 *a1, struct s_1400f64e0_1 *a2);

#ifdef __cplusplus
}
#endif
