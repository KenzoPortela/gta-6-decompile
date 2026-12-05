#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140759060_32 s_1400016d0_33
#define s_140758fc0_0 s_140300240_0
#define s_140759060_0 s_140758390_0
#define s_140758390_33 s_1400095e0_32
#define s_140758fc0_1 s_1400fcfb0_32
#define s_140759040_32 s_140050480_35
#define s_140759060_35 s_140003340_34
#define s_140759060_39 s_140039400_35
#define s_140759060_40 s_140003c30_33

struct s_140758390_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[176];
            uint64_t f0xb0_64;
            uint8_t _pad_0xb8[112];
            uint64_t f0x128_64;
            uint64_t f0x130_64;
            uint64_t f0x138_64;
            uint64_t f0x140_64;
            union { uint32_t f0x148_32; float f0x148_f32; };
            uint64_t f0x14c_64;
            uint64_t f0x154_64;
            uint64_t f0x15c_64;
            uint64_t f0x164_64;
            union { uint32_t f0x16c_32; float f0x16c_f32; };
            uint8_t _pad_0x170[1297];
            uint8_t f0x681_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[360];
            uint64_t f0x168_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140758390_0) == 1666, "");
struct s_140758390_35 {
    uint8_t _pad_0x0[202];
    uint16_t f0xca_16;
    uint8_t _pad_0xcc[36];
    uint16_t f0xf0_16;
    uint8_t _pad_0xf2[592];
    uint16_t f0x342_16;
    uint16_t f0x344_16;
    uint8_t _pad_0x346[4];
    uint16_t f0x34a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140758390_35) == 844, "");
struct s_140758390_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint8_t f0x1c_8;
            uint8_t _pad_0x1d[3];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            union { uint32_t f0x28_32; float f0x28_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[8];
            uint64_t f0x20_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[20];
            uint64_t f0x14_64;
            uint8_t _pad2_0x1c[8];
            uint64_t f0x24_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140758390_36) == 44, "");
struct s_140759060_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[6];
    uint16_t f0x36_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140759060_34) == 56, "");
struct s_140759060_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140759060_36) == 48, "");
struct s_140759060_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140759060_37) == 40, "");
struct s_140759060_38 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140759060_38) == 156, "");
#define s_140758390_32 class_1462e6510
#define s_140758390_34 class_1463e5de0
#define s_140759060_33 class_1463e5de0

struct class_146629a40;
struct s_140300240_0;
struct s_1400fcfb0_32;

int8_t sub_140758390(struct class_146629a40 *a1);
int32_t sub_140758f90(uint32_t a1, struct s_140758fc0_1 *a2);
int8_t sub_140758fc0(struct s_140758fc0_0 *a1, struct s_140758fc0_1 *a2);
void sub_140759040(void *a1, void *a2);
void sub_140759060(struct class_146629a40 *a1);

#ifdef __cplusplus
}
#endif
