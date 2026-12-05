#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e9ba20_32 s_140001550_32
#define s_140e9ba20_33 s_1401506a0_32
#define s_140e9ba20_34 s_140049890_33
#define s_140e9ba20_35 s_1404a22b0_33
#define s_140e9ba20_36 s_140003a10_33
#define s_140e9ba20_37 s_14000bb80_33
#define s_140e9ba20_38 s_14005c700_42
#define s_140e9ba20_39 s_14026c2d0_33
#define s_140e9ba20_40 s_140001830_35
#define s_140e9ba20_41 s_1400095e0_32
#define s_140e9ba20_42 s_140001830_35
#define s_140e9ba20_43 s_1400095e0_32
#define s_140e9ba20_44 s_140014c20_0

struct s_140e9ba20_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[84];
            union { uint32_t f0x54_32; float f0x54_f32; };
            uint8_t _pad_0x58[4];
            uint8_t f0x5c_8;
            uint8_t _pad_0x5d[3];
            union { uint32_t f0x60_32; float f0x60_f32; };
            uint8_t _pad_0x64[8];
            uint32_t f0x6c_32;
            uint8_t _pad_0x70[4];
            union { uint32_t f0x74_32; float f0x74_f32; };
            uint8_t _pad_0x78[56];
            uint8_t f0xb0_8;
            uint8_t _pad_0xb1[55];
            uint64_t f0xe8_64;
            uint8_t _pad_0xf0[6];
            uint8_t f0xf6_8;
            uint8_t _pad_0xf7[49];
            uint32_t f0x128_32;
            uint32_t f0x12c_32;
            uint64_t f0x130_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[92];
            uint32_t f0x5c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9ba20_0) == 312, "");

struct class_1466ccae0;

void sub_140e9ba20(struct class_1466ccae0 *a1);

#ifdef __cplusplus
}
#endif
