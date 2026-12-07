#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433f9390_33 s_1400016d0_33
#define s_1433f9390_32 s_1433f9190_32

struct s_1433f9390_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint8_t f0xc_8;
            uint8_t f0xd_8;
            uint8_t f0xe_8;
            uint8_t f0xf_8;
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t _pad_0x12[126];
            uint64_t f0x90_64;
            uint8_t _pad_0x98[12];
            union { uint32_t f0xa4_32; float f0xa4_f32; };
            union { uint32_t f0xa8_32; float f0xa8_f32; };
            uint8_t _pad_0xac[8];
            union { uint32_t f0xb4_32; float f0xb4_f32; };
            uint32_t f0xb8_32;
            uint8_t _pad_0xbc[4];
            uint32_t f0xc0_32;
            uint8_t _pad_0xc4[3];
            uint8_t f0xc7_8;
            uint8_t _pad_0xc8[4];
            uint8_t f0xcc_8;
            uint8_t f0xcd_8;
            uint8_t f0xce_8;
            uint8_t f0xcf_8;
            uint8_t f0xd0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
            uint8_t _pad1_0x8[4];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433f9390_1) == 209, "");

struct class_146401c40;
struct s_1433f9390_1;


#ifdef __cplusplus
}
#endif
