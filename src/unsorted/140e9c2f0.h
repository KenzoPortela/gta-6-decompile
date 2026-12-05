#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e9c2f0_32 s_140001550_32
#define s_140e9c2f0_33 s_1401506a0_32
#define s_140e9c2f0_35 s_140755c60_0
#define s_140e9c2f0_38 s_140003a10_33
#define s_140e9c2f0_39 s_14000bb80_33
#define s_140e9c2f0_41 s_14005c700_42

struct s_140e9c2f0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[84];
            uint32_t f0x54_32;
            uint8_t _pad_0x58[4];
            uint32_t f0x5c_32;
            union { uint32_t f0x60_32; float f0x60_f32; };
            uint8_t _pad_0x64[8];
            uint32_t f0x6c_32;
            uint8_t _pad_0x70[4];
            union { uint32_t f0x74_32; float f0x74_f32; };
            uint8_t _pad_0x78[56];
            uint8_t f0xb0_8;
            uint8_t _pad_0xb1[55];
            uint64_t f0xe8_64;
            uint8_t _pad_0xf0[4];
            uint8_t f0xf4_8;
            uint8_t f0xf5_8;
            uint8_t _pad_0xf6[50];
            uint32_t f0x128_32;
            uint32_t f0x12c_32;
            uint64_t f0x130_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[93];
            uint8_t f0x5d_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9c2f0_0) == 312, "");
struct s_140e9c2f0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9c2f0_34) == 26, "");
struct s_140e9c2f0_36 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[178];
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9c2f0_36) == 192, "");
struct s_140e9c2f0_37 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[22];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[37];
    uint8_t f0x5d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9c2f0_37) == 94, "");
struct s_140e9c2f0_40 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9c2f0_40) == 25, "");

struct class_1466ccae0;

void sub_140e9c2f0(struct class_1466ccae0 *a1);

#ifdef __cplusplus
}
#endif
