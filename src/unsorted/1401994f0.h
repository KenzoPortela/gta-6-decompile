#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401994f0_2 s_140005a50_0
#define s_1401994f0_33 s_140003ab0_36
#define s_1401994f0_34 s_1400095e0_35
#define s_1401994f0_40 s_140006c10_32
#define s_1401994f0_41 s_140003730_35
#define s_1401994f0_42 s_14005c700_37

struct s_1401994f0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[208];
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[28];
            union { uint32_t f0xf0_32; float f0xf0_f32; };
            uint32_t f0xf4_32;
            uint8_t _pad_0xf8[136];
            uint64_t f0x180_64;
            uint16_t f0x188_16;
            uint8_t _pad_0x18a[70];
            uint32_t f0x1d0_32;
            uint32_t f0x1d4_32;
            uint32_t f0x1d8_32;
            uint32_t f0x1dc_32;
            union { uint32_t f0x1e0_32; float f0x1e0_f32; };
            uint8_t _pad_0x1e4[4];
            union { uint32_t f0x1e8_32; float f0x1e8_f32; };
            union { uint32_t f0x1ec_32; float f0x1ec_f32; };
            union { uint32_t f0x1f0_32; float f0x1f0_f32; };
            uint8_t _pad_0x1f4[4];
            uint32_t f0x1f8_32;
            uint8_t _pad_0x1fc[4];
            uint32_t f0x200_32;
            uint32_t f0x204_32;
            uint8_t _pad_0x208[8];
            uint32_t f0x210_32;
            uint32_t f0x214_32;
            uint32_t f0x218_32;
            uint8_t _pad_0x21c[16];
            uint32_t f0x22c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[470];
            uint8_t f0x1d6_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401994f0_32) == 560, "");
struct s_1401994f0_35 {
    uint8_t _pad_0x0[364];
    union { uint32_t f0x16c_32; float f0x16c_f32; };
    uint8_t _pad_0x170[12];
    union { uint32_t f0x17c_32; float f0x17c_f32; };
    uint8_t _pad_0x180[12];
    union { uint32_t f0x18c_32; float f0x18c_f32; };
    uint8_t _pad_0x190[12];
    union { uint32_t f0x19c_32; float f0x19c_f32; };
    uint8_t _pad_0x1a0[12];
    union { uint32_t f0x1ac_32; float f0x1ac_f32; };
    uint8_t _pad_0x1b0[12];
    union { uint32_t f0x1bc_32; float f0x1bc_f32; };
    uint8_t _pad_0x1c0[1218];
    uint8_t f0x682_8;
    uint8_t f0x683_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401994f0_35) == 1668, "");
struct s_1401994f0_36 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401994f0_36) == 24, "");
struct s_1401994f0_37 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[15];
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[6];
            uint32_t f0x20_32;
            uint8_t f0x24_8;
            uint8_t _pad_0x25[3];
            uint8_t f0x28_8;
            uint8_t _pad_0x29[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint16_t f0x8_16;
            uint8_t _pad1_0xa[14];
            uint32_t f0x18_32;
            uint8_t _pad1_0x1c[8];
            uint32_t f0x24_32;
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[25];
            uint8_t f0x19_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401994f0_37) == 44, "");
struct s_1401994f0_38 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[92];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[64];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401994f0_38) == 232, "");
struct s_1401994f0_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401994f0_39) == 16, "");

struct s_140005a50_0;

void sub_1401994f0(void *a1, void *a2, struct s_1401994f0_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
