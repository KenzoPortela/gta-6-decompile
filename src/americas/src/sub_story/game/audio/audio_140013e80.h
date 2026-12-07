#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140013e80_1 s_140001550_33

struct s_140013e80_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t f0x12_8;
            uint8_t _pad_0x13[13];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[16];
            uint64_t f0x38_64;
            uint8_t _pad_0x40[16];
            uint64_t f0x50_64;
            uint8_t f0x58_8;
            uint8_t _pad_0x59[3];
            uint32_t f0x5c_32;
            uint8_t f0x60_8;
            uint8_t _pad_0x61[7];
            union { uint32_t f0x68_32; float f0x68_f32; };
            union { uint32_t f0x6c_32; float f0x6c_f32; };
            union { uint32_t f0x70_32; float f0x70_f32; };
            uint8_t _pad_0x74[28];
            uint32_t f0x90_32;
            uint8_t _pad_0x94[4];
            uint64_t f0x98_64;
            uint8_t _pad_0xa0[16];
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[4];
            uint64_t f0xb8_64;
            uint8_t _pad_0xc0[12];
            uint32_t f0xcc_32;
            uint8_t _pad_0xd0[32];
            uint8_t f0xf0_8;
            uint8_t _pad_0xf1[7];
            uint32_t f0xf8_32;
            uint32_t f0xfc_32;
            uint64_t f0x100_64;
            uint8_t _pad_0x108[52];
            uint32_t f0x13c_32;
            uint64_t f0x140_64;
            uint32_t f0x148_32;
            uint32_t f0x14c_32;
            uint64_t f0x150_64;
            uint32_t f0x158_32;
            uint32_t f0x15c_32;
            uint64_t f0x160_64;
            uint8_t _pad_0x168[240];
            uint32_t f0x258_32;
            uint8_t _pad_0x25c[4];
            uint32_t f0x260_32;
            uint32_t f0x264_32;
            uint8_t _pad_0x268[68];
            uint8_t f0x2ac_8;
            uint8_t _pad_0x2ad[1];
            uint8_t f0x2ae_8;
            uint8_t _pad_0x2af[1];
            uint8_t f0x2b0_8;
            uint8_t f0x2b1_8;
            uint8_t _pad_0x2b2[670];
            uint32_t f0x550_32;
            uint32_t f0x554_32;
            uint64_t f0x558_64;
            uint8_t _pad_0x560[52];
            uint32_t f0x594_32;
            uint64_t f0x598_64;
            uint8_t _pad_0x5a0[760];
            uint64_t f0x898_64;
            uint64_t f0x8a0_64;
            uint32_t f0x8a8_32;
            uint32_t f0x8ac_32;
            uint8_t _pad_0x8b0[3916];
            uint32_t f0x17fc_32;
            union { uint32_t f0x1800_32; float f0x1800_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad1_0x14[68];
            uint32_t f0x58_32;
            uint8_t _pad1_0x5c[99];
            uint64_t f0xbf_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140013e80_0) == 6148, "");
struct s_140013e80_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140013e80_32) == 24, "");
struct s_140013e80_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint32_t f0x1c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140013e80_33) == 32, "");

struct s_140013e80_0;
struct s_140001550_33;

void sub_140013e80(struct s_140013e80_0 *a1, struct s_140013e80_1 *a2);

#ifdef __cplusplus
}
#endif
