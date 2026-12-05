#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a58480_3 s_140a4a700_0
#define s_140a585f0_2 s_140a58480_3

struct s_140a58480_0 {
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64;
    uint64_t f0x200_64;
    uint64_t f0x208_64;
    uint32_t f0x210_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a58480_0) == 532, "");
struct s_140a584c0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint32_t f0x60_32;
            union { uint32_t f0x64_32; float f0x64_f32; };
            union { uint32_t f0x68_32; float f0x68_f32; };
            union { uint32_t f0x6c_32; float f0x6c_f32; };
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[36];
            uint64_t f0xa0_64;
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[52];
            uint32_t f0xe0_32;
            union { uint32_t f0xe4_32; float f0xe4_f32; };
            uint8_t _pad_0xe8[4];
            uint8_t f0xec_8;
            uint8_t f0xed_8;
            uint16_t f0xee_16;
            uint32_t f0xf0_32;
            uint8_t _pad_0xf4[112];
            uint32_t f0x164_32;
            uint8_t _pad_0x168[8];
            uint64_t f0x170_64;
            uint64_t f0x178_64;
            uint8_t _pad_0x180[48];
            uint32_t f0x1b0_32;
            uint8_t _pad_0x1b4[16];
            uint64_t f0x1c4_64;
            uint32_t f0x1cc_32;
            uint8_t f0x1d0_8;
            uint8_t f0x1d1_8;
            uint8_t _pad_0x1d2[30];
            uint64_t f0x1f0_64;
            uint64_t f0x1f8_64;
            uint64_t f0x200_64;
            uint64_t f0x208_64;
            uint32_t f0x210_32;
            uint8_t _pad_0x214[16];
            uint64_t f0x224_64;
            uint32_t f0x22c_32;
            uint8_t _pad_0x230[16];
            uint64_t f0x240_64;
            uint32_t f0x248_32;
            uint64_t f0x24c_64;
            uint32_t f0x254_32;
            union { uint32_t f0x258_32; float f0x258_f32; };
            union { uint32_t f0x25c_32; float f0x25c_f32; };
            union { uint32_t f0x260_32; float f0x260_f32; };
            union { uint32_t f0x264_32; float f0x264_f32; };
            union { uint32_t f0x268_32; float f0x268_f32; };
            union { uint32_t f0x26c_32; float f0x26c_f32; };
            union { uint32_t f0x270_32; float f0x270_f32; };
            uint8_t f0x274_8;
            uint8_t _pad_0x275[3];
            uint8_t f0x278_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
            uint8_t _pad1_0x38[48];
            uint64_t f0x68_64;
            uint8_t _pad1_0x70[492];
            uint64_t f0x25c_64;
            uint64_t f0x264_64;
            uint8_t _pad1_0x26c[4];
            uint64_t f0x270_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[628];
            uint32_t f0x274_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a584c0_0) == 633, "");
struct s_140a584c0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint8_t _pad_0x42[6];
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint32_t f0x4c_32;
    uint16_t f0x50_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a584c0_32) == 82, "");

struct s_140a58480_0;
struct s_140a4a700_0;
struct s_140a584c0_0;
struct s_140a4a700_0;

void sub_140a58480(struct s_140a58480_0 *a1, void *a2, uint128_t a3, struct s_140a58480_3 *a4);
void sub_140a584c0(struct s_140a584c0_0 *a1, void *a2, float a3, struct s_140a585f0_2 *a4);

#ifdef __cplusplus
}
#endif
