#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14079b160_32 s_140059f30_0
#define s_14079b160_34 s_140059f30_0
#define s_14079b160_0 s_14011d5f0_0
#define s_14079b160_39 s_1401dfde0_32
#define s_14079b160_38 s_140014c20_0

struct s_14079b160_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[16];
            uint32_t f0x30_32;
            uint8_t f0x34_8;
            uint8_t _pad_0x35[27];
            uint32_t f0x50_32;
            uint8_t f0x54_8;
            uint8_t _pad_0x55[27];
            uint32_t f0x70_32;
            uint8_t f0x74_8;
            uint8_t _pad_0x75[27];
            uint32_t f0x90_32;
            uint8_t f0x94_8;
            uint8_t _pad_0x95[27];
            uint32_t f0xb0_32;
            uint8_t f0xb4_8;
            uint8_t _pad_0xb5[27];
            uint32_t f0xd0_32;
            uint8_t f0xd4_8;
            uint8_t _pad_0xd5[27];
            uint32_t f0xf0_32;
            uint8_t f0xf4_8;
            uint8_t _pad_0xf5[27];
            uint32_t f0x110_32;
            uint8_t f0x114_8;
            uint8_t _pad_0x115[35];
            uint32_t f0x138_32;
            uint32_t f0x13c_32;
            uint32_t f0x140_32;
            uint32_t f0x144_32;
            uint32_t f0x148_32;
            uint8_t _pad_0x14c[4];
            uint32_t f0x150_32;
            uint64_t f0x154_64;
            uint32_t f0x15c_32;
            uint64_t f0x160_64;
            uint8_t _pad_0x168[16];
            uint32_t f0x178_32;
            uint8_t _pad_0x17c[24];
            uint32_t f0x194_32;
            uint32_t f0x198_32;
            uint32_t f0x19c_32;
            uint8_t _pad_0x1a0[12];
            uint32_t f0x1ac_32;
            uint8_t _pad_0x1b0[8];
            uint32_t f0x1b8_32;
            uint32_t f0x1bc_32;
            uint32_t f0x1c0_32;
            uint32_t f0x1c4_32;
            uint32_t f0x1c8_32;
            uint32_t f0x1cc_32;
            uint32_t f0x1d0_32;
            uint32_t f0x1d4_32;
            uint8_t _pad_0x1d8[4];
            uint32_t f0x1dc_32;
            uint8_t _pad_0x1e0[8];
            uint32_t f0x1e8_32;
            uint8_t _pad_0x1ec[8];
            uint32_t f0x1f4_32;
            uint8_t _pad_0x1f8[4];
            uint64_t f0x1fc_64;
            uint8_t _pad_0x204[12];
            uint32_t f0x210_32;
            uint32_t f0x214_32;
            uint32_t f0x218_32;
            uint32_t f0x21c_32;
            uint32_t f0x220_32;
            uint32_t f0x224_32;
            uint32_t f0x228_32;
            uint64_t f0x22c_64;
            uint32_t f0x234_32;
            uint32_t f0x238_32;
            uint32_t f0x23c_32;
            uint64_t f0x240_64;
            union { uint32_t f0x248_32; float f0x248_f32; };
            uint32_t f0x24c_32;
            uint64_t f0x250_64;
            uint32_t f0x258_32;
            uint32_t f0x25c_32;
            uint32_t f0x260_32;
            uint64_t f0x264_64;
            uint32_t f0x26c_32;
            uint16_t f0x270_16;
            uint16_t f0x272_16;
            uint16_t f0x274_16;
            uint16_t f0x276_16;
            uint16_t f0x278_16;
            uint16_t f0x27a_16;
            uint16_t f0x27c_16;
            uint16_t f0x27e_16;
            uint16_t f0x280_16;
            uint16_t f0x282_16;
            uint32_t f0x284_32;
            uint16_t f0x288_16;
            uint8_t f0x28a_8;
            uint8_t _pad_0x28b[1];
            uint8_t f0x28c_8;
            uint8_t f0x28d_8;
            uint8_t f0x28e_8;
            uint8_t f0x28f_8;
            uint8_t f0x290_8;
            uint8_t f0x291_8;
            uint8_t f0x292_8;
            uint8_t f0x293_8;
            uint8_t f0x294_8;
            uint8_t _pad_0x295[1];
            uint8_t f0x296_8;
            uint8_t f0x297_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[323];
            uint8_t f0x143_8;
            uint8_t _pad1_0x144[321];
            uint16_t f0x285_16;
            uint8_t f0x287_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079b160_1) == 664, "");
#define s_14079b160_33 class_146628a10
#define s_14079b160_35 class_146628a10
#define s_14079b160_36 class_146628a10
#define s_14079b160_37 class_146628a10
#define s_14079b160_40 class_146628a10

struct s_14011d5f0_0;
struct s_14079b160_1;

void sub_14079b160(struct s_14079b160_0 *a1, struct s_14079b160_1 *a2);

#ifdef __cplusplus
}
#endif
