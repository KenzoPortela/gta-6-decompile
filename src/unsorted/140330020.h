#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140330020_1 s_1400016d0_33
#define s_140330020_34 s_140001830_35
#define s_140330020_35 s_140049890_33
#define s_140330020_38 s_14000b5b0_33
#define s_140330020_39 s_140001440_34
#define s_140330020_40 s_14000b830_32
#define s_140330020_41 s_140049890_33

struct s_140330020_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[4];
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[4];
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint64_t f0x34_64;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint8_t _pad_0x48[8];
            uint8_t f0x50_8;
            uint8_t f0x51_8;
            uint8_t f0x52_8;
            uint8_t _pad_0x53[1];
            uint32_t f0x54_32;
            uint8_t _pad_0x58[259];
            uint8_t f0x15b_8;
            uint8_t f0x15c_8;
            uint8_t f0x15d_8;
            uint8_t _pad_0x15e[114];
            uint64_t f0x1d0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[348];
            uint16_t f0x15c_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140330020_0) == 472, "");
struct s_140330020_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140330020_33) == 40, "");
struct s_140330020_36 {
    uint8_t _pad_0x0[644];
    uint32_t f0x284_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140330020_36) == 648, "");
struct s_140330020_37 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint8_t _pad_0x32[14];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[4];
    uint8_t f0x6c_8;
    uint8_t _pad_0x6d[1];
    uint16_t f0x6e_16;
    uint8_t _pad_0x70[52];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140330020_37) == 188, "");
#define s_140330020_32 class_1463e5de0

struct s_140330020_0;
struct s_1400016d0_33;

extern uint64_t g_148fe1178;
extern uint32_t g_14999ee14;

__regs_t sub_140330020(struct s_140330020_0 *a1, struct s_140330020_1 *a2);

#ifdef __cplusplus
}
#endif
