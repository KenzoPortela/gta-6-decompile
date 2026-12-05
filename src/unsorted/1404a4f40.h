#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404a4f40_2 s_1400682f0_32

struct s_1404a5140_32 {
    uint8_t _pad_0x0[2060];
    uint8_t f0x80c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a5140_32) == 2061, "");
struct s_1404a5170_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[16];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[28];
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint8_t _pad_0x44[20];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[12];
            uint16_t f0x68_16;
            uint16_t f0x6a_16;
            uint8_t _pad_0x6c[16];
            uint16_t f0x7c_16;
            uint8_t f0x7e_8;
            uint8_t f0x7f_8;
            uint8_t _pad_0x80[24];
            uint16_t f0x98_16;
            uint8_t _pad_0x9a[60];
            uint16_t f0xd6_16;
            uint8_t _pad_0xd8[8];
            uint16_t f0xe0_16;
            uint8_t _pad_0xe2[22];
            uint8_t f0xf8_8;
            uint8_t _pad_0xf9[5];
            uint8_t f0xfe_8;
            uint8_t _pad_0xff[1];
            union { uint32_t f0x100_32; float f0x100_f32; };
            union { uint32_t f0x104_32; float f0x104_f32; };
            uint64_t f0x108_64;
            uint64_t f0x110_64;
            uint64_t f0x118_64;
            uint8_t _pad_0x120[8];
            uint64_t f0x128_64;
            union { uint32_t f0x130_32; float f0x130_f32; };
            uint8_t _pad_0x134[4];
            uint64_t f0x138_64;
            uint64_t f0x140_64;
            uint8_t _pad_0x148[4];
            uint8_t f0x14c_8;
            uint8_t _pad_0x14d[131];
            uint32_t f0x1d0_32;
            uint8_t _pad_0x1d4[4];
            uint64_t f0x1d8_64;
            uint16_t f0x1e0_16;
            uint8_t f0x1e2_8;
            uint8_t _pad_0x1e3[65];
            uint8_t f0x224_8;
            uint8_t _pad_0x225[3];
            uint8_t f0x228_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a5170_0) == 553, "");
#define s_1404a50e0_0 class_1465f9670

struct class_1465f9670;
struct s_1400682f0_32;

int32_t sub_1404a50e0(struct class_1465f9670 *a1);
int8_t sub_1404a5140(void *a1, uint32_t a2);
uint64_t sub_1404a5160(void *a1, uint32_t a2);
void sub_1404a5170(struct class_1465f9670 *a1, int16_t a2);

#ifdef __cplusplus
}
#endif
