#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14060a5a0_0 s_14047f840_33

struct s_14060a5a0_3 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[4];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[4];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[40];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14060a5a0_3) == 129, "");
struct s_14060a5a0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[1];
            uint8_t f0x19_8;
            uint8_t _pad_0x1a[14];
            uint16_t f0x28_16;
            uint16_t f0x2a_16;
            uint8_t _pad_0x2c[5];
            uint8_t f0x31_8;
            uint8_t _pad_0x32[1];
            uint8_t f0x33_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[41];
            uint8_t f0x29_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14060a5a0_32) == 52, "");
struct s_14060a860_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint8_t _pad_0x10[12];
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            uint8_t _pad_0x20[4];
            uint32_t f0x24_32;
            uint8_t f0x28_8;
            uint8_t f0x29_8;
            uint8_t f0x2a_8;
            uint8_t f0x2b_8;
            uint16_t f0x2c_16;
            uint8_t f0x2e_8;
            uint8_t f0x2f_8;
            uint8_t _pad_0x30[1];
            uint8_t f0x31_8;
            uint16_t f0x32_16;
            uint8_t _pad_0x34[10436];
            uint16_t f0x28f8_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint16_t f0x28_16;
            uint16_t f0x2a_16;
            uint8_t _pad1_0x2c[1];
            uint8_t f0x2d_8;
            uint32_t f0x2e_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[40];
            uint32_t f0x28_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14060a860_0) == 10490, "");

struct s_14047f840_33;
struct s_14060a5a0_3;
struct s_14060a860_0;

extern uint8_t g_14a94f9c0;

int8_t sub_14060a5a0(struct s_14060a5a0_0 *a1, void *a2, int32_t a3, struct s_14060a5a0_3 *a4);
uint128_t sub_14060a860(struct s_14060a860_0 *a1);
int32_t sub_14060a890(uint32_t a1);

#ifdef __cplusplus
}
#endif
