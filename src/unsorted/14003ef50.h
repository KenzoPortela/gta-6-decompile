#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14003ef50_35 s_14003ef50_34
#define s_14003ef50_36 s_140001440_34
#define s_14003ef50_37 s_140006c10_32

struct s_14003ef50_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint64_t f0x3c_64;
            union { uint32_t f0x44_32; float f0x44_f32; };
            uint64_t f0x48_64;
            uint8_t _pad_0x50[16];
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint64_t f0x68_64;
            uint8_t _pad_0x70[48];
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint64_t f0xa8_64;
            uint32_t f0xb0_32;
            uint32_t f0xb4_32;
            uint64_t f0xb8_64;
            uint32_t f0xc0_32;
            uint32_t f0xc4_32;
            uint32_t f0xc8_32;
            uint32_t f0xcc_32;
            uint64_t f0xd0_64;
            uint32_t f0xd8_32;
            union { uint32_t f0xdc_32; float f0xdc_f32; };
            uint32_t f0xe0_32;
            uint16_t f0xe4_16;
            uint16_t f0xe6_16;
            uint32_t f0xe8_32;
            uint32_t f0xec_32;
            uint32_t f0xf0_32;
            uint32_t f0xf4_32;
            uint16_t f0xf8_16;
            uint16_t f0xfa_16;
            uint16_t f0xfc_16;
            uint16_t f0xfe_16;
            uint16_t f0x100_16;
            uint8_t f0x102_8;
            uint8_t f0x103_8;
            uint8_t f0x104_8;
            uint8_t f0x105_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint64_t f0x44_64;
            uint32_t f0x4c_32;
            uint8_t _pad1_0x50[16];
            uint64_t f0x60_64;
            uint8_t _pad1_0x68[116];
            uint64_t f0xdc_64;
            uint32_t f0xe4_32;
            uint8_t _pad1_0xe8[12];
            uint64_t f0xf4_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[228];
            uint64_t f0xe4_64;
            uint8_t _pad2_0xec[14];
            uint64_t f0xfa_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003ef50_0) == 262, "");
struct s_14003ef50_32 {
    uint8_t _pad_0x0[416];
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003ef50_32) == 420, "");
struct s_14003ef50_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint32_t f0xc_32;
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint32_t f0x18_32;
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            uint8_t _pad_0x20[12];
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint8_t f0x44_8;
            uint8_t _pad_0x45[3];
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint8_t _pad_0x50[8];
            uint8_t f0x58_8;
            uint8_t _pad_0x59[3];
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
            uint8_t _pad_0x64[4];
            union { uint32_t f0x68_32; float f0x68_f32; };
            uint8_t _pad_0x6c[8];
            union { uint32_t f0x74_32; float f0x74_f32; };
            uint8_t _pad_0x78[24];
            uint32_t f0x90_32;
            uint8_t f0x94_8;
            uint8_t _pad_0x95[3];
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t _pad_0x9c[20];
            uint8_t f0xb0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003ef50_33) == 177, "");
struct s_14003ef50_34 {
    uint8_t _pad_0x0[150720];
    union { uint32_t f0x24cc0_32; float f0x24cc0_f32; };
    uint8_t _pad_0x24cc4[4];
    uint16_t f0x24cc8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003ef50_34) == 150730, "");

struct s_14003ef50_0;

extern uint32_t g_149e727a8;
extern v128_t g_14a9f4960;
extern uint8_t g_14aa31a7c[];
extern uint8_t g_14abbef44[];

uint64_t sub_14003ef50(struct s_14003ef50_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
