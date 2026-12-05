#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1402abbd0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4664];
    uint32_t f0x1254_32;
    uint32_t f0x1258_32;
    uint32_t f0x125c_32;
    uint64_t f0x1260_64;
    uint8_t _pad_0x1268[3088];
    uint32_t f0x1e78_32;
    uint8_t _pad_0x1e7c[3092];
    uint32_t f0x2a90_32;
    uint32_t f0x2a94_32;
    uint32_t f0x2a98_32;
    uint8_t _pad_0x2a9c[4];
    uint64_t f0x2aa0_64;
    uint64_t f0x2aa8_64;
    uint8_t f0x2ab0_8;
    uint8_t _pad_0x2ab1[122975];
    uint64_t f0x20b10_64;
    uint8_t _pad_0x20b18[8];
    uint16_t f0x20b20_16;
    uint8_t _pad_0x20b22[1];
    uint8_t f0x20b23_8;
    uint8_t _pad_0x20b24[4];
    uint64_t f0x20b28_64;
    uint8_t _pad_0x20b30[8];
    uint16_t f0x20b38_16;
    uint16_t f0x20b3a_16;
    uint8_t _pad_0x20b3c[6];
    uint8_t f0x20b42_8;
    uint8_t f0x20b43_8;
    uint8_t f0x20b44_8;
    uint8_t _pad_0x20b45[99];
    uint16_t f0x20ba8_16;
    uint8_t f0x20baa_8;
    uint8_t _pad_0x20bab[1];
    uint8_t f0x20bac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402abbd0_0) == 134061, "");
struct s_1402abbd0_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t _pad_0x18[8];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
            uint8_t f0x38_8;
            uint8_t f0x39_8;
            uint8_t f0x3a_8;
            uint8_t _pad_0x3b[5];
            uint64_t f0x40_64;
            uint8_t _pad_0x48[8];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[26];
            uint8_t f0x72_8;
            uint8_t f0x73_8;
            uint16_t f0x74_16;
            uint8_t _pad_0x76[6];
            uint16_t f0x7c_16;
            uint16_t f0x7e_16;
            uint8_t _pad_0x80[2];
            uint16_t f0x82_16;
            union { uint32_t f0x84_32; float f0x84_f32; };
            union { uint32_t f0x88_32; float f0x88_f32; };
            uint8_t f0x8c_8;
            uint8_t f0x8d_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint16_t f0x38_16;
            uint8_t _pad1_0x3a[56];
            uint16_t f0x72_16;
            uint32_t f0x74_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402abbd0_1) == 142, "");

struct s_1402abbd0_0;
struct s_1402abbd0_1;

extern uint32_t g_14a95ddb8;
extern uint32_t g_14a95ddbc;
extern uint64_t g_14a95ddc0;

int8_t sub_1402abbd0(struct s_1402abbd0_0 *a1, struct s_1402abbd0_1 *a2, void *a3, uint16_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
