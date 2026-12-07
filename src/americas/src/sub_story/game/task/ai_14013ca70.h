#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14013ca70_33 s_140045f20_0
#define s_14013d010_32 s_140001550_32
#define s_14013d010_33 s_140001550_33
#define s_14013d010_34 s_140001550_33
#define s_14013d170_0 s_140067990_1
#define s_1450bc1b0_1 s_1400016d0_33
#define s_14523ccb0_0 s_1403b2d90_0
#define s_1403b2d90_0 s_1400ff2c0_1
#define s_1454511d0_0 s_140068220_32

#define FD_SLOTS_class_146370ba0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall; \
    fn_t vf4__purecall; \
    fn_t vf5__purecall; \
    fn_t vf6__purecall; \
    fn_t vf7__purecall; \
    fn_t vf8__purecall; \
    fn_t vf9__purecall; \
    fn_t vf10__purecall; \
    fn_t vf11__purecall; \
    fn_t vf12__purecall; \
    fn_t vf13__purecall; \
    fn_t vf14__purecall; \
    fn_t vf15__purecall; \
    fn_t vf16__purecall; \
    fn_t vf17__purecall; \
    fn_t vf18; \
    fn_t vf19__purecall; \
    fn_t vf20__purecall; \
    fn_t vf21;
struct class_146370ba0_vtbl { FD_SLOTS_class_146370ba0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146370ba0_vtbl) == 176, "");
#define FD_FIELDS_class_146370ba0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint16_t f0x10_16; \
            uint8_t _pad_0x12[6]; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[20]; \
            uint64_t f0x38_64; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint64_t f0x48_64; \
            uint8_t f0x50_8; \
            uint8_t _pad_0x51[3]; \
            uint8_t f0x54_8; \
            uint8_t f0x55_8; \
            uint8_t _pad_0x56[18]; \
            uint64_t f0x68_64; \
            uint32_t f0x70_32; \
            uint32_t f0x74_32; \
            uint32_t f0x78_32; \
            uint8_t _pad_0x7c[4]; \
            uint64_t f0x80_64;  \
            uint64_t f0x88_64;  \
            uint16_t f0x90_16; \
            uint8_t _pad_0x92[6]; \
            uint16_t f0x98_16; \
            uint8_t _pad_0x9a[6]; \
            uint64_t f0xa0_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[56]; \
            uint64_t f0x40_64; \
            uint8_t _pad1_0x48[8]; \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint8_t _pad1_0x58[20]; \
            uint32_t f0x6c_32; \
            uint8_t _pad1_0x70[32]; \
            uint32_t f0x90_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[58]; \
            uint8_t f0x42_8; \
            uint8_t _pad2_0x43[13]; \
            uint64_t f0x50_64; \
        }; \
    };
struct class_146370ba0 { union { struct class_146370ba0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146370ba0 
#ifdef __cplusplus
struct class_146370ba0 * ctor(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146370ba0) == 168, "");
struct s_14013ca70_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t _pad_0xd[35];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint8_t _pad_0x48[8];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[8];
            uint64_t f0x60_64;
            uint8_t f0x68_8;
            uint8_t f0x69_8;
            uint32_t f0x6a_32;
            uint8_t _pad_0x6e[1];
            uint8_t f0x6f_8;
            uint8_t _pad_0x70[1];
            uint8_t f0x71_8;
            uint32_t f0x72_32;
            uint8_t _pad_0x76[1];
            uint8_t f0x77_8;
            uint8_t _pad_0x78[16];
            union { uint32_t f0x88_32; float f0x88_f32; };
            uint8_t _pad_0x8c[20];
            uint8_t f0xa0_8;
            uint8_t f0xa1_8;
            uint8_t _pad_0xa2[2];
            union { uint32_t f0xa4_32; float f0xa4_f32; };
            union { uint32_t f0xa8_32; float f0xa8_f32; };
            uint8_t f0xac_8;
            uint8_t _pad_0xad[1];
            uint8_t f0xae_8;
            uint8_t f0xaf_8;
            uint8_t _pad_0xb0[85840];
            uint32_t f0x15000_32;
            uint8_t _pad_0x15004[6148];
            uint32_t f0x16808_32;
            uint8_t _pad_0x1680c[1028];
            uint32_t f0x16c10_32;
            uint8_t _pad_0x16c14[516];
            uint32_t f0x16e18_32;
            uint8_t _pad_0x16e1c[1028];
            uint32_t f0x17220_32;
            uint8_t _pad_0x17224[516];
            uint32_t f0x17428_32;
            uint8_t _pad_0x1742c[124];
            uint64_t f0x174a8_64;
            uint64_t f0x174b0_64;
            uint8_t _pad_0x174b8[16];
            uint8_t f0x174c8_8;
            uint8_t _pad_0x174c9[7];
            uint32_t f0x174d0_32;
            uint8_t _pad_0x174d4[4];
            uint8_t f0x174d8_8;
            uint8_t _pad_0x174d9[7];
            uint64_t f0x174e0_64;
            uint8_t _pad_0x174e8[24];
            uint32_t f0x17500_32;
            uint64_t f0x17504_64;
            uint8_t _pad_0x1750c[4];
            uint64_t f0x17510_64;
            uint32_t f0x17518_32;
            uint32_t f0x1751c_32;
            uint32_t f0x17520_32;
            uint32_t f0x17524_32;
            uint8_t _pad_0x17528[4];
            uint16_t f0x1752c_16;
            uint8_t f0x1752e_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[91];
            uint8_t f0x6b_8;
            uint8_t f0x6c_8;
            uint32_t f0x6d_32;
            uint8_t _pad1_0x71[2];
            uint8_t f0x73_8;
            uint8_t f0x74_8;
            uint32_t f0x75_32;
            uint8_t _pad1_0x79[53];
            uint16_t f0xae_16;
            uint8_t _pad1_0xb0[95264];
            uint64_t f0x174d0_64;
            uint8_t _pad1_0x174d8[48];
            uint32_t f0x17508_32;
            uint8_t _pad1_0x1750c[12];
            uint64_t f0x17518_64;
            uint8_t _pad1_0x17520[4];
            uint64_t f0x17524_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013ca70_0) == 95535, "");
struct s_14013ca70_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint8_t _pad_0x32[614];
    uint64_t f0x298_64;
    uint64_t f0x2a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013ca70_32) == 680, "");
struct s_14013cf80_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[20];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013cf80_0) == 72, "");
struct s_14013d010_1 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013d010_1) == 8, "");
struct s_14013d170_2 {
    uint8_t _pad_0x0[68064];
    uint32_t f0x109e0_32;
    uint32_t f0x109e4_32;
    uint8_t _pad_0x109e8[104072];
    uint64_t f0x2a070_64;
    uint8_t _pad_0x2a078[30];
    uint8_t f0x2a096_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013d170_2) == 172183, "");
#define s_14013d010_2 class_146661740

struct class_1463763a0;
struct class_146661740;
struct s_14013ca70_0;
struct s_14013cf80_0;
struct s_14013d010_1;
#define s_14013d010_2 class_146661740
struct class_146661740;
struct s_140067990_1;
struct s_14013d170_2;
struct s_1400016d0_33;
struct s_1400ff2c0_1;
struct s_140068220_32;

extern const uint8_t g_146661740[];
extern const uint8_t g_1466617f0[];
extern uint32_t g_147c32450;
extern uint32_t g_147c325f8;
extern uint32_t g_147c325fc;
extern uint32_t g_147c32600;
extern uint32_t g_147c32604;

void sub_14013ca70(struct s_14013ca70_0 *a1);
void sub_14013cf50(struct s_14523ccb0_0 *a1, void *a2);
void sub_14013cf80(struct s_14013cf80_0 *a1, void *a2);
void sub_14013d170(struct s_14013d170_0 *a1, struct s_1454511d0_0 *a2, struct s_14013d170_2 *a3);

#ifdef __cplusplus
}
#endif
