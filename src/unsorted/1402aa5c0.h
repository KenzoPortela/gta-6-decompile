#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402aa5c0_36 s_140004430_0
#define s_1402aa5c0_32 s_140001550_32
#define s_1402aa5c0_34 s_140003a10_33
#define s_1402aa5c0_35 s_1400313f0_36
#define s_1402aa5c0_38 s_140060340_1
#define s_1402aa5c0_39 s_14002eb40_36

struct s_1402aa5c0_0 {
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint8_t f0x6_8;
    uint8_t _pad_0x7[1];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[80];
    uint32_t f0x60_32;
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint32_t f0x6c_32;
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t f0x78_8;
    uint8_t _pad_0x79[3];
    uint64_t f0x7c_64;
    uint8_t _pad_0x84[6];
    uint16_t f0x8a_16;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[16];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402aa5c0_0) == 180, "");
struct s_1402aa5c0_1 {
    uint8_t _pad_0x0[3176];
    uint64_t f0xc68_64;
    uint64_t f0xc70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402aa5c0_1) == 3192, "");
struct s_1402aa5c0_33 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint32_t f0xc_32;
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint64_t f0x18_64;
            uint16_t f0x20_16;
            uint8_t _pad_0x22[14];
            union { uint32_t f0x30_32; float f0x30_f32; };
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[5376];
            uint32_t f0x153c_32;
            uint8_t _pad_0x1540[5376];
            uint32_t f0x2a40_32;
            uint8_t _pad_0x2a44[5376];
            uint32_t f0x3f44_32;
            uint8_t _pad_0x3f48[12];
            uint32_t f0x3f54_32;
            uint8_t _pad_0x3f58[12];
            uint32_t f0x3f64_32;
            uint8_t _pad_0x3f68[8];
            uint8_t f0x3f70_8;
            uint8_t _pad_0x3f71[16495];
            uint8_t f0x7fe0_8;
            uint8_t f0x7fe1_8;
            uint8_t _pad_0x7fe2[6];
            uint64_t f0x7fe8_64;
            uint16_t f0x7ff0_16;
            uint16_t f0x7ff2_16;
            uint8_t f0x7ff4_8;
            uint8_t f0x7ff5_8;
            uint8_t f0x7ff6_8;
            uint8_t f0x7ff7_8;
            uint8_t f0x7ff8_8;
            uint8_t _pad_0x7ff9[7];
            uint64_t f0x8000_64;
            uint64_t f0x8008_64;
            uint64_t f0x8010_64;
            uint64_t f0x8018_64;
            uint64_t f0x8020_64;
            uint64_t f0x8028_64;
            uint64_t f0x8030_64;
            uint64_t f0x8038_64;
            uint8_t _pad_0x8040[24];
            union { uint32_t f0x8058_32; float f0x8058_f32; };
            uint8_t _pad_0x805c[4];
            union { uint32_t f0x8060_32; float f0x8060_f32; };
            uint8_t _pad_0x8064[12];
            union { uint32_t f0x8070_32; float f0x8070_f32; };
            union { uint32_t f0x8074_32; float f0x8074_f32; };
            uint8_t _pad_0x8078[16];
            union { uint32_t f0x8088_32; float f0x8088_f32; };
            uint8_t _pad_0x808c[44];
            uint64_t f0x80b8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[32848];
            uint64_t f0x8058_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402aa5c0_33) == 32960, "");
struct s_1402aa5c0_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402aa5c0_37) == 19, "");
struct s_1402aa5c0_40 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[44];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[44];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[44];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[44];
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[44];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[44];
    uint32_t f0x124_32;
    uint8_t _pad_0x128[44];
    uint32_t f0x154_32;
    uint8_t _pad_0x158[44];
    uint32_t f0x184_32;
    uint8_t _pad_0x188[44];
    uint32_t f0x1b4_32;
    uint8_t _pad_0x1b8[44];
    uint32_t f0x1e4_32;
    uint8_t _pad_0x1e8[44];
    uint32_t f0x214_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402aa5c0_40) == 536, "");

struct s_1402aa5c0_0;
struct s_1402aa5c0_1;

void sub_1402aa5c0(struct s_1402aa5c0_0 *a1, struct s_1402aa5c0_1 *a2);

#ifdef __cplusplus
}
#endif
