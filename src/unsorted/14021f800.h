#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14021f800_34 s_14003ef50_0
#define s_14021f800_0 s_1400485b0_0
#define s_14021f800_33 s_1401767c0_0
#define s_14021f800_36 s_1401004e0_37

struct s_14021f800_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[8];
            uint8_t f0x28_8;
            uint8_t _pad_0x29[3];
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint16_t f0x44_16;
            uint16_t f0x46_16;
            uint8_t _pad_0x48[13];
            uint8_t f0x55_8;
            uint8_t _pad_0x56[2];
            union { uint32_t f0x58_32; float f0x58_f32; };
            uint8_t f0x5c_8;
            uint8_t f0x5d_8;
            uint8_t f0x5e_8;
            uint8_t f0x5f_8;
            uint8_t f0x60_8;
            uint8_t f0x61_8;
            uint8_t f0x62_8;
            uint8_t _pad_0x63[1];
            union { uint32_t f0x64_32; float f0x64_f32; };
            uint16_t f0x68_16;
            uint8_t f0x6a_8;
            uint8_t f0x6b_8;
            uint8_t _pad_0x6c[1];
            uint8_t f0x6d_8;
            uint8_t _pad_0x6e[2];
            uint32_t f0x70_32;
            uint8_t f0x74_8;
            uint8_t _pad_0x75[3];
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[4];
            uint32_t f0x80_32;
            uint8_t f0x84_8;
            uint8_t _pad_0x85[3];
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[12];
            uint16_t f0x98_16;
            uint8_t _pad_0x9a[2];
            uint32_t f0x9c_32;
            uint8_t f0xa0_8;
            uint8_t f0xa1_8;
            uint8_t _pad_0xa2[2];
            uint32_t f0xa4_32;
            union { uint32_t f0xa8_32; float f0xa8_f32; };
            union { uint32_t f0xac_32; float f0xac_f32; };
            uint32_t f0xb0_32;
            uint32_t f0xb4_32;
            uint32_t f0xb8_32;
            uint32_t f0xbc_32;
            uint8_t f0xc0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[5];
            uint8_t f0x5_8;
            uint8_t f0x6_8;
            uint8_t _pad1_0x7[5];
            uint64_t f0xc_64;
            uint8_t _pad1_0x14[116];
            uint64_t f0x88_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14021f800_32) == 193, "");
struct s_14021f800_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[24];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[188];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[88];
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14021f800_35) == 348, "");

struct s_1400485b0_0;

extern uint8_t g_14a9ed750[];
extern uint32_t g_14a9ed754;
extern uint32_t g_14a9ed758;
extern uint32_t g_14a9ed75c;
extern uint8_t g_14a9ed760[];
extern uint32_t g_14a9ed764;
extern uint32_t g_14aaf30ac;

int32_t sub_14021f800(struct s_14021f800_0 *a1, uint32_t a2, uint16_t a3, void *a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
