#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405185e0_32 s_1400016d0_33

struct s_1405184c0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[56];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[88];
    uint8_t f0xc4_8;
    uint8_t _pad_0xc5[5];
    uint8_t f0xca_8;
    uint8_t _pad_0xcb[437];
    uint64_t f0x280_64;
    uint8_t _pad_0x288[8];
    uint32_t f0x290_32;
    uint8_t _pad_0x294[24];
    union { uint32_t f0x2ac_32; float f0x2ac_f32; };
    uint8_t f0x2b0_8;
    uint8_t _pad_0x2b1[1];
    uint8_t f0x2b2_8;
    uint8_t _pad_0x2b3[109];
    uint8_t f0x320_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405184c0_0) == 801, "");
struct s_1405184c0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405184c0_32) == 160, "");
struct s_1405185e0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[256];
            uint32_t f0x118_32;
            uint32_t f0x11c_32;
            uint8_t f0x120_8;
            uint8_t f0x121_8;
            uint8_t f0x122_8;
            uint8_t f0x123_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[280];
            uint64_t f0x118_64;
            uint8_t _pad1_0x120[1];
            uint16_t f0x121_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405185e0_0) == 292, "");
struct s_1405185e0_33 {
    uint8_t _pad_0x0[3683];
    uint8_t f0xe63_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405185e0_33) == 3684, "");

struct class_1463c1d50;
struct s_1405185e0_0;

void sub_1405184c0(struct class_1463c1d50 *a1, float a2);
int32_t sub_1405185b0(uint32_t a1);
int32_t sub_1405185e0(struct s_1405185e0_0 *a1);

#ifdef __cplusplus
}
#endif
