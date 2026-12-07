#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402feac0_38 s_14002cd70_0
#define s_1402feac0_43 s_140038650_32
#define s_1402feac0_32 s_140001550_32
#define s_1402feac0_33 s_1400095a0_32
#define s_1402feac0_34 s_1400955c0_34
#define s_1402feac0_39 s_1400095a0_32
#define s_1402feac0_47 s_140118050_0
#define s_1402feac0_48 s_1401e3f70_32
#define s_1402feac0_50 s_140118050_0

struct s_1402feac0_0 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[2];
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[60];
            uint16_t f0x4c_16;
            uint16_t f0x4e_16;
            uint16_t f0x50_16;
            uint16_t f0x52_16;
            uint16_t f0x54_16;
            uint16_t f0x56_16;
            uint8_t _pad_0x58[4];
            uint16_t f0x5c_16;
            uint8_t _pad_0x5e[1];
            uint8_t f0x5f_8;
            uint8_t f0x60_8;
            uint8_t _pad_0x61[3];
            uint32_t f0x64_32;
            uint8_t f0x68_8;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402feac0_0) == 105, "");
struct s_1402feac0_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint8_t _pad_0x10[12];
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[12];
            uint8_t f0x2c_8;
            uint8_t _pad_0x2d[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[30];
            uint8_t f0x1e_8;
            uint8_t _pad1_0x1f[13];
            uint32_t f0x2c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402feac0_35) == 48, "");
struct s_1402feac0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[206];
    uint8_t f0xfa_8;
    uint8_t _pad_0xfb[397];
    uint32_t f0x288_32;
    uint8_t _pad_0x28c[72];
    uint32_t f0x2d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402feac0_36) == 728, "");
struct s_1402feac0_37 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[680];
    uint32_t f0x2d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402feac0_37) == 728, "");
struct s_1402feac0_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402feac0_40) == 16, "");
struct s_1402feac0_41 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402feac0_41) == 40, "");
struct s_1402feac0_42 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t _pad_0x12[94];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402feac0_42) == 156, "");
struct s_1402feac0_45 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[40];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402feac0_45) == 124, "");
struct s_1402feac0_46 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[12];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402feac0_46) == 48, "");
struct s_1402feac0_49 {
    uint8_t _pad_0x0[4512];
    uint8_t f0x11a0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402feac0_49) == 4513, "");
#define s_1402feac0_44 class_14667ad00

struct s_1402feac0_0;

int32_t sub_1402feac0(struct s_1402feac0_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
