#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1402bc7d0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[16];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[56];
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[124];
            uint32_t f0xe8_32;
            uint32_t f0xec_32;
            uint8_t _pad_0xf0[28];
            uint32_t f0x10c_32;
            uint8_t _pad_0x110[32];
            uint64_t f0x130_64;
            uint8_t _pad_0x138[8312];
            uint64_t f0x21b0_64;
            uint8_t _pad_0x21b8[48];
            uint32_t f0x21e8_32;
            uint8_t _pad_0x21ec[492];
            uint8_t f0x23d8_8;
            uint8_t _pad_0x23d9[10359];
            uint64_t f0x4c50_64;
            uint64_t f0x4c58_64;
            uint8_t _pad_0x4c60[1620];
            uint8_t f0x52b4_8;
            uint8_t _pad_0x52b5[27];
            uint8_t f0x52d0_8;
            uint8_t _pad_0x52d1[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[104];
            uint64_t f0x68_64;
            uint8_t _pad1_0x70[9064];
            uint32_t f0x23d8_32;
            uint8_t _pad1_0x23dc[12020];
            uint32_t f0x52d0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bc7d0_0) == 21204, "");
struct s_1402bc7d0_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t f0x12_8;
            uint8_t f0x13_8;
            uint8_t f0x14_8;
            uint8_t _pad_0x15[11];
            uint8_t f0x20_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint16_t f0x10_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bc7d0_32) == 33, "");
struct s_1402bc7d0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bc7d0_33) == 21, "");
#define s_1402bc7d0_34 class_14663d2d0

struct class_146636ac0;

void sub_1402bc7d0(struct class_146636ac0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
