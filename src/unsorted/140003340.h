#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140003340_33 s_1400016d0_33
#define s_140003340_41 s_1400016d0_33
#define s_140003340_32 s_140003340_1
#define s_140003340_35 s_140003340_34
#define s_141159b80_0 s_1400028d0_0

struct s_140003340_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[288];
            uint32_t f0x140_32;
            uint32_t f0x144_32;
            uint8_t f0x148_8;
            uint8_t _pad_0x149[7];
            uint64_t f0x150_64;
            uint32_t f0x158_32;
            uint32_t f0x15c_32;
            uint8_t _pad_0x160[8];
            uint32_t f0x168_32;
            uint8_t _pad_0x16c[32];
            uint8_t f0x18c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[320];
            uint64_t f0x140_64;
            uint32_t f0x148_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140003340_0) == 397, "");
struct s_140003340_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[40];
            union { uint32_t f0x30_32; float f0x30_f32; };
            uint8_t _pad_0x34[4];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            union { uint32_t f0x40_32; float f0x40_f32; };
            uint8_t _pad_0x44[22];
            uint8_t f0x5a_8;
            uint8_t f0x5b_8;
            uint8_t _pad_0x5c[4];
            uint32_t f0x60_32;
            uint8_t _pad_0x64[7];
            uint8_t f0x6b_8;
            uint8_t _pad_0x6c[26];
            uint8_t f0x86_8;
            uint8_t _pad_0x87[5];
            uint8_t f0x8c_8;
            uint8_t _pad_0x8d[3];
            uint32_t f0x90_32;
            uint8_t _pad_0x94[28];
            uint64_t f0xb0_64;
            uint64_t f0xb8_64;
            uint8_t _pad_0xc0[4];
            uint32_t f0xc4_32;
            uint8_t _pad_0xc8[15];
            uint8_t f0xd7_8;
            uint8_t f0xd8_8;
            uint8_t _pad_0xd9[1];
            uint8_t f0xda_8;
            uint8_t f0xdb_8;
            uint8_t f0xdc_8;
            uint8_t _pad_0xdd[1];
            uint8_t f0xde_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[218];
            uint16_t f0xda_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140003340_1) == 223, "");
struct s_140003340_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140003340_34) == 20, "");
struct s_140003340_36 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140003340_36) == 16, "");
struct s_140003340_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140003340_37) == 24, "");
struct s_140003340_38 {
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[8];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140003340_38) == 140, "");
struct s_140003340_39 {
    uint8_t _pad_0x0[1632];
    uint64_t f0x660_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140003340_39) == 1640, "");
struct s_140003340_40 {
    uint8_t _pad_0x0[656];
    uint32_t f0x290_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140003340_40) == 660, "");

struct s_140003340_0;
struct s_140003340_1;
struct s_1400028d0_0;

uint64_t sub_140003340(struct s_140003340_0 *a1, struct s_140003340_1 *a2, struct s_141159b80_0 *a3);

#ifdef __cplusplus
}
#endif
