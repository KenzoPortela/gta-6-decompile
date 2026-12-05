#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140623dc0_33 s_1401510b0_32
#define s_140623dc0_37 s_140623dc0_34
#define s_140623dc0_35 s_1401811e0_34
#define s_140624060_0 s_140014c50_0
#define s_140624100_32 s_1400560b0_39
#define s_140624100_35 s_140003ab0_36
#define s_140624190_33 s_1400560b0_39
#define s_1406241d0_32 s_1400560b0_39
#define s_140624280_32 s_1400560b0_39
#define s_140624280_36 s_140003ab0_36
#define s_140624470_32 s_140001550_32
#define s_140624470_33 s_140001550_33
#define s_1406245e0_32 s_1400560b0_39
#define s_140624690_1 s_140005030_32
#define s_140624720_2 s_140303700_1
#define s_140624720_3 s_140025f40_2
#define s_14515ba70_0 s_14025e3c0_34

#define FD_SLOTS_class_1466320f8 \
    fn_t vf0;
struct class_1466320f8_vtbl { FD_SLOTS_class_1466320f8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466320f8_vtbl) == 8, "");
#define FD_FIELDS_class_1466320f8 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint32_t f0x28_32; \
            union { uint32_t f0x2c_32; float f0x2c_f32; }; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint32_t f0x48_32; \
            uint32_t f0x4c_32; \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint32_t f0x58_32; \
            uint32_t f0x5c_32; \
            uint32_t f0x60_32; \
            uint32_t f0x64_32; \
            uint32_t f0x68_32; \
            uint32_t f0x6c_32; \
            union { uint32_t f0x70_32; float f0x70_f32; }; \
            union { uint32_t f0x74_32; float f0x74_f32; }; \
            union { uint32_t f0x78_32; float f0x78_f32; }; \
            union { uint32_t f0x7c_32; float f0x7c_f32; }; \
            union { uint32_t f0x80_32; float f0x80_f32; }; \
            union { uint32_t f0x84_32; float f0x84_f32; }; \
            uint32_t f0x88_32; \
            union { uint32_t f0x8c_32; float f0x8c_f32; }; \
            union { uint32_t f0x90_32; float f0x90_f32; }; \
            union { uint32_t f0x94_32; float f0x94_f32; }; \
            uint8_t _pad_0x98[4]; \
            union { uint32_t f0x9c_32; float f0x9c_f32; }; \
            uint8_t _pad_0xa0[1508]; \
            uint8_t f0x684_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64; \
            uint8_t _pad1_0x28[56]; \
            uint64_t f0x60_64; \
            uint64_t f0x68_64; \
        }; \
    };
struct class_1466320f8 { union { struct class_1466320f8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466320f8 
#ifdef __cplusplus
struct class_1466320f8 * ctor(); struct class_1466320f8 * ctor_2(struct s_14456d360_1 *a2, struct s_140184d90_1 *a3); struct class_1466320f8 * ctor_3(void *a2, struct s_14012ea30_0 *a3, struct s_14012ea30_0 *a4, uint64_t a5); void sub_14456d690(); void sub_14457a190(struct s_140008a30_3 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466320f8) == 1669, "");
struct s_140623dc0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140623dc0_32) == 24, "");
struct s_140623dc0_34 {
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140623dc0_34) == 24, "");
struct s_140624100_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140624100_33) == 24, "");
struct s_140624100_34 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[40];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[8];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140624100_34) == 168, "");
struct s_140624280_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[16];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140624280_33) == 76, "");
struct s_140624280_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140624280_34) == 24, "");
struct s_140624280_35 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[40];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[8];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[16];
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[64];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
    union { uint32_t f0x10c_32; float f0x10c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140624280_35) == 272, "");
struct s_140624690_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140624690_32) == 28, "");
struct s_140624720_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140624720_0) == 48, "");
struct s_140624720_1 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            uint8_t _pad_0x4[4];
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint8_t _pad_0x10[4];
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t _pad_0x18[4];
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            uint8_t _pad_0x20[8];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[8];
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint64_t f0x14_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140624720_1) == 64, "");
#define s_140623dc0_36 class_146635500
#define s_140624190_0 class_146635500
#define s_140624190_32 class_146635500

struct class_1461ac4d0;
struct class_146635500;
struct s_140014c50_0;
struct s_140005030_32;
struct s_140624720_0;
struct s_140624720_1;
struct s_140303700_1;
struct s_140025f40_2;
struct s_14025e3c0_34;

extern uint64_t g_149e302b8;
extern uint64_t g_149e302c8;
extern v128_t g_149e30470;
extern uint32_t g_149e30480;

uint128_t sub_140624060(struct s_140624060_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4);
int8_t sub_140624190(struct class_146635500 *a1);
void sub_1406241d0(struct s_14515ba70_0 *a1, void *a2);
void sub_140624470(void *a1, void *a2, void *a3);
void sub_1406245e0(struct s_14515ba70_0 *a1, void *a2);
void sub_140624720(struct s_140624720_0 *a1, struct s_140624720_1 *a2, struct s_140624720_2 *a3, struct s_140624720_3 *a4, uint32_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
