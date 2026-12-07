#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407abf50_0 s_1403c2530_0
#define s_1407ace50_0 s_1403c2530_0
#define s_1407aced0_0 s_1403c2530_0
#define s_1407ae820_0 s_1404cd4d0_32
#define s_1407ad8e0_1 s_14065f9a0_0
#define s_1407ad8e0_2 s_14065f9a0_0
#define s_1407ab0f0_32 s_140001830_35
#define s_1407ab1e0_0 s_14046d820_33
#define s_1407ab1e0_35 s_140014c20_0
#define s_1407ab350_0 s_1406c4de0_33
#define s_1407ab4b0_33 s_140014c20_0
#define s_1407ab4b0_34 s_1407ab1e0_34
#define s_1407ab750_2 s_1407ab680_0
#define s_1407ab860_32 s_140014c20_0
#define s_1407abb80_1 s_1407aba20_0
#define s_1407aba20_32 s_140300540_1
#define s_1407abb50_0 s_140196dd0_0
#define s_1407abb50_1 s_1401cbc20_1
#define s_1407abd70_0 s_140150ab0_32
#define s_1407aced0_32 s_1407abf50_32
#define s_1407abf50_35 s_14014ede0_33
#define s_1407ad130_0 s_1407acf10_0
#define s_1407ad040_32 s_1404fe0a0_33
#define s_1407ad130_32 s_14004d0b0_0
#define s_1407ad470_32 s_14074ccf0_2
#define s_1407ad690_32 s_140004ce0_1
#define s_1407ad690_36 s_140067360_1
#define s_1407ad690_38 s_1401cb630_33
#define s_1407ad8e0_3 s_140003fc0_0
#define s_1407ad8e0_32 s_140001550_33
#define s_1407ad8e0_33 s_140006c10_32
#define s_1407ad8e0_34 s_140006c10_32
#define s_1407adc90_1 s_140040480_32
#define s_1407ae060_0 s_1400155c0_1
#define s_1407ae260_32 s_1402e0870_1
#define s_1407ae260_33 s_1404623e0_34
#define s_1407ae870_32 s_140004ce0_1
#define s_1407ae870_34 s_140004ce0_1
#define s_1407ae870_36 s_1402e0870_1
#define s_1407ae870_38 s_140605a10_56
#define s_1407ae870_39 s_1402e0870_1
#define s_1407ae870_41 s_140605a10_56

#define FD_SLOTS_class_146682670 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15;
struct class_146682670_vtbl { FD_SLOTS_class_146682670 } __attribute__((packed));
_Static_assert(sizeof(struct class_146682670_vtbl) == 128, "");
#define FD_SLOTS_class_1461de490 FD_SLOTS_class_146682670
struct class_1461de490_vtbl { FD_SLOTS_class_1461de490 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461de490_vtbl) == 128, "");
#define FD_SLOTS_class_1461de510 FD_SLOTS_class_146682670
struct class_1461de510_vtbl { FD_SLOTS_class_1461de510 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461de510_vtbl) == 128, "");
#define FD_SLOTS_class_1466826f0 FD_SLOTS_class_146682670
struct class_1466826f0_vtbl { FD_SLOTS_class_1466826f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466826f0_vtbl) == 128, "");
#define FD_FIELDS_class_146682670 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint64_t f0x10_64;  \
            uint32_t f0x18_32; \
            union { uint32_t f0x1c_32; float f0x1c_f32; }; \
            uint8_t _pad_0x20[4]; \
            uint32_t f0x24_32; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint8_t f0x30_8; \
            uint8_t f0x31_8; \
            uint8_t _pad_0x32[2]; \
            uint32_t f0x34_32; \
            uint8_t _pad_0x38[32]; \
            uint64_t f0x58_64; \
            uint8_t _pad_0x60[16]; \
            uint32_t f0x70_32; \
            union { uint32_t f0x74_32; float f0x74_f32; }; \
            union { uint32_t f0x78_32; float f0x78_f32; }; \
            uint8_t _pad_0x7c[4]; \
            union { uint32_t f0x80_32; float f0x80_f32; }; \
            union { uint32_t f0x84_32; float f0x84_f32; }; \
            union { uint32_t f0x88_32; float f0x88_f32; }; \
            uint8_t _pad_0x8c[8]; \
            uint32_t f0x94_32; \
            uint32_t f0x98_32; \
            uint32_t f0x9c_32; \
            uint32_t f0xa0_32; \
            uint32_t f0xa4_32; \
            uint32_t f0xa8_32; \
            union { uint32_t f0xac_32; float f0xac_f32; }; \
            uint64_t f0xb0_64;  \
            uint64_t f0xb8_64;  \
            uint64_t f0xc0_64;  \
            uint16_t f0xc8_16; \
            uint16_t f0xca_16; \
            uint8_t f0xcc_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[32]; \
            uint64_t f0x28_64; \
            uint16_t f0x30_16; \
            uint8_t _pad1_0x32[62]; \
            uint64_t f0x70_64; \
            uint8_t _pad1_0x78[32]; \
            uint64_t f0x98_64; \
            uint8_t _pad1_0xa0[40]; \
            uint32_t f0xc8_32; \
        }; \
    };
struct class_146682670 { union { struct class_146682670_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146682670 
#ifdef __cplusplus
struct class_146682670 * ctor(); void ctor_2(); void ctor_3(); void vf10(); void vf10(uint64_t x1); void vf10(uint64_t x1, uint64_t x2); void vf2(struct s_1417b5360_1 *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146682670) == 205, "");
#define FD_FIELDS_class_1461de490 FD_FIELDS_class_146682670 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xcd[19]; \
            uint32_t f0xe0_32; \
            uint32_t f0xe4_32; \
            uint8_t _pad_0xe8[128]; \
            uint64_t f0x168_64;  \
            uint64_t f0x170_64;  \
            uint32_t f0x178_32; \
            uint32_t f0x17c_32; \
            uint8_t f0x180_8; \
            uint8_t f0x181_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xcd[19]; \
            uint64_t f0xe0_64; \
        }; \
    };
struct class_1461de490 { union { struct class_1461de490_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461de490 
#ifdef __cplusplus
int32_t vf12(uint32_t a2, int32_t a3); int8_t vf14(void *a2); struct class_1461de490 * vf0(uint32_t a2); uint64_t vf11(uint32_t a2); uint64_t vf13(); uint64_t vf4(); void vf2(struct s_1417b5120_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461de490) == 386, "");
#define FD_FIELDS_class_1461de510 FD_FIELDS_class_146682670 \
    uint8_t _pad_0xcd[19]; \
    uint64_t f0xe0_64;  \
    uint8_t _pad_0xe8[128]; \
    uint32_t f0x168_32; \
    uint32_t f0x16c_32; \
    uint8_t f0x170_8;
struct class_1461de510 { union { struct class_1461de510_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461de510 
#ifdef __cplusplus
struct class_1461de510 * vf0(uint32_t a2); void vf2(struct s_1400032a0_0 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6); void vf4(); void vf5(uint128_t a2, uint64_t a3); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461de510) == 369, "");
#define FD_FIELDS_class_1466826f0 FD_FIELDS_class_146682670 \
    uint8_t _pad_0xcd[19]; \
    uint64_t f0xe0_64;  \
    uint32_t f0xe8_32;
struct class_1466826f0 { union { struct class_1466826f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466826f0 
#ifdef __cplusplus
struct class_1466826f0 * ctor(); struct class_1466826f0 * vf0(uint32_t a2); uint64_t vf5(uint128_t a2, uint64_t a3); void vf10(); void vf2(struct s_1400032a0_0 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6); void vf4(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466826f0) == 236, "");
struct s_1407ab060_32 {
    uint8_t _pad_0x0[1];
    uint32_t f0x1_32;
    uint8_t _pad_0x5[32];
    uint8_t f0x25_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ab060_32) == 38, "");
struct s_1407ab1e0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ab1e0_32) == 40, "");
struct s_1407ab1e0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[1280];
    uint64_t f0x510_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ab1e0_33) == 1304, "");
struct s_1407ab1e0_34 {
    uint8_t _pad_0x0[9];
    uint32_t f0x9_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ab1e0_34) == 13, "");
struct s_1407ab380_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ab380_32) == 40, "");
struct s_1407ab380_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ab380_33) == 40, "");
struct s_1407ab4b0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[1280];
    uint64_t f0x510_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ab4b0_32) == 1304, "");
struct s_1407ab640_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ab640_0) == 17, "");
struct s_1407ab680_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    union { uint32_t f0x9_32; float f0x9_f32; };
    uint8_t _pad_0xd[3];
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ab680_0) == 32, "");
struct s_1407ab750_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    union { uint32_t f0x9_32; float f0x9_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ab750_0) == 13, "");
struct s_1407ab750_3 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[5];
            uint64_t f0x5_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ab750_3) == 13, "");
struct s_1407ab840_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t f0xd_8;
            uint8_t _pad_0xe[14];
            uint8_t f0x1c_8;
            uint8_t _pad_0x1d[15];
            uint8_t f0x2c_8;
            uint8_t _pad_0x2d[63];
            uint8_t f0x6c_8;
            uint8_t _pad_0x6d[15];
            uint8_t f0x7c_8;
            uint8_t _pad_0x7d[15];
            uint8_t f0x8c_8;
            uint8_t _pad_0x8d[3];
            uint64_t f0x90_64;
            uint8_t _pad_0x98[8184];
            uint32_t f0x2090_32;
            uint8_t _pad_0x2094[492];
            uint32_t f0x2280_32;
            uint32_t f0x2284_32;
            uint32_t f0x2288_32;
            uint32_t f0x228c_32;
            union { uint32_t f0x2290_32; float f0x2290_f32; };
            union { uint32_t f0x2294_32; float f0x2294_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[7];
            uint64_t f0x7_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[13];
            uint16_t f0xd_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ab840_0) == 8856, "");
struct s_1407aba20_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1];
            uint8_t f0x1_8;
            uint8_t _pad_0x2[35];
            uint8_t f0x25_8;
            uint32_t f0x26_32;
            uint32_t f0x2a_32;
            uint32_t f0x2e_32;
            uint16_t f0x32_16;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint64_t f0x3c_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1];
            uint32_t f0x1_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aba20_0) == 68, "");
struct s_1407abb80_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint64_t f0x1c_64;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407abb80_0) == 44, "");
struct s_1407abdc0_0 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[1];
    uint8_t f0x2a_8;
    uint8_t f0x2b_8;
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407abdc0_0) == 45, "");
struct s_1407abdc0_32 {
    uint8_t _pad_0x0[9];
    uint16_t f0x9_16;
    uint16_t f0xb_16;
    uint16_t f0xd_16;
    uint8_t _pad_0xf[2];
    union { uint32_t f0x11_32; float f0x11_f32; };
    uint32_t f0x15_32;
    union { uint32_t f0x19_32; float f0x19_f32; };
    union { uint32_t f0x1d_32; float f0x1d_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407abdc0_32) == 33, "");
struct s_1407abf50_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1];
            uint8_t f0x1_8;
            uint8_t _pad_0x2[5];
            uint16_t f0x7_16;
            uint8_t _pad_0x9[4];
            union { uint32_t f0xd_32; float f0xd_f32; };
            uint32_t f0x11_32;
            uint32_t f0x15_32;
            uint32_t f0x19_32;
            uint32_t f0x1d_32;
            uint32_t f0x21_32;
            uint32_t f0x25_32;
            uint32_t f0x29_32;
            uint32_t f0x2d_32;
            uint32_t f0x31_32;
            uint32_t f0x35_32;
            uint32_t f0x39_32;
            union { uint32_t f0x3d_32; float f0x3d_f32; };
            union { uint32_t f0x41_32; float f0x41_f32; };
            uint8_t f0x45_8;
            uint8_t f0x46_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1];
            uint32_t f0x1_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407abf50_32) == 71, "");
struct s_1407abf50_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407abf50_33) == 28, "");
struct s_1407abf50_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[84];
    uint64_t f0x5c_64;
    uint64_t f0x64_64;
    uint8_t _pad_0x6c[16];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407abf50_34) == 140, "");
struct s_1407acf10_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[720];
    uint64_t f0x318_64;
    uint8_t _pad_0x320[16];
    uint64_t f0x330_64;
    uint8_t _pad_0x338[3];
    uint16_t f0x33b_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407acf10_0) == 829, "");
struct s_1407acfd0_0 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407acfd0_0) == 52, "");
struct s_1407ad040_33 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[16];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ad040_33) == 36, "");
struct s_1407ad310_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[288];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ad310_32) == 344, "");
struct s_1407ad470_33 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[4];
    uint64_t f0x134_64;
    uint8_t _pad_0x13c[24];
    uint64_t f0x154_64;
    uint8_t _pad_0x15c[4];
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ad470_33) == 360, "");
struct s_1407ad690_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ad690_33) == 24, "");
struct s_1407ad690_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[388];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[4];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ad690_34) == 408, "");
struct s_1407ad690_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ad690_35) == 24, "");
struct s_1407ad690_37 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    union { uint32_t f0xe8_32; float f0xe8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ad690_37) == 236, "");
struct s_1407ad690_39 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ad690_39) == 24, "");
struct s_1407ad8e0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ad8e0_0) == 16, "");
struct s_1407ae500_32 {
    uint8_t _pad_0x0[528];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ae500_32) == 536, "");
struct s_1407ae500_33 {
    uint8_t _pad_0x0[528];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ae500_33) == 536, "");
struct s_1407ae500_34 {
    uint8_t _pad_0x0[528];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ae500_34) == 536, "");
struct s_1407ae500_35 {
    uint8_t _pad_0x0[528];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ae500_35) == 536, "");
struct s_1407ae870_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[396];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ae870_33) == 408, "");
struct s_1407ae870_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[396];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ae870_35) == 408, "");
#define s_1407ae870_37 class_1461de490
#define s_1407ae870_40 class_1461de490

struct class_1461de490;
struct class_1461de510;
struct class_146682670;
struct class_1466826f0;
struct s_14046d820_33;
struct s_1406c4de0_33;
struct s_1407ab640_0;
struct s_1407ab680_0;
struct s_1407ab750_0;
struct s_1407ab680_0;
struct s_1407ab750_3;
struct s_1407ab840_0;
struct s_1407aba20_0;
struct s_140196dd0_0;
struct s_1401cbc20_1;
struct s_1407abb80_0;
struct s_1407aba20_0;
struct s_140150ab0_32;
struct s_1407abdc0_0;
struct s_1403c2530_0;
struct s_1403c2530_0;
struct s_1403c2530_0;
struct s_1407acf10_0;
struct s_1407acfd0_0;
struct s_1407acf10_0;
struct s_1407ad8e0_0;
struct s_14065f9a0_0;
struct s_14065f9a0_0;
struct s_140003fc0_0;
struct s_140040480_32;
struct s_1400155c0_1;
struct s_1404cd4d0_32;

extern uint8_t g_149e58288[];
extern uint64_t g_149e58290;
extern uint64_t g_149e58298;
extern uint64_t g_149e582a0;
extern uint8_t g_149e582a8[];
extern uint64_t g_149e582b0;
extern uint64_t g_149e582b8;
extern uint64_t g_149e582c0;
extern uint64_t g_149e582c8;
extern uint8_t g_149e58440[];
extern uint8_t g_149e58448[];
extern uint8_t g_149e58450[];
extern uint8_t g_149e58470[];
extern uint8_t g_149e58478[];
extern uint8_t g_149e58480[];
extern uint64_t g_149e58488;
extern uint32_t g_149e58490;
extern uint32_t g_149e58498;
extern uint8_t g_149e584a0[];
extern uint8_t g_149e584a8[];
extern uint32_t g_149e584b0;
extern uint64_t g_149e584b8;
extern uint32_t g_149e584c0;
extern uint32_t g_149e584c8;
extern uint32_t g_149e584d0;
extern uint64_t g_149e584e0;
extern uint8_t g_149e58528[];
extern uint32_t g_149e58530;
extern uint8_t g_149e58540[];
extern uint8_t g_149e58558[];
extern uint8_t g_149e58580[];
extern uint8_t g_149e58588[];
extern uint8_t g_149e5858c[];
extern uint8_t g_149e58594[];
extern uint8_t g_149e58598[];
extern uint8_t g_149e585a0[];
extern uint32_t g_149e585a8;
extern uint8_t g_149e585ac[];
extern uint32_t g_149e585b4;
extern uint8_t g_149e585b8[];
extern uint64_t g_149e585c0;
extern uint64_t g_149e68a20;
extern uint8_t g_149e70e30;
extern uint32_t g_14a9f3dc8;
extern uint32_t g_14a9f3dcc;
extern uint64_t g_14a9f3dd0;
extern uint8_t g_14aa28370[];
extern uint8_t g_14aa28378[];
extern uint8_t g_14aa28380[];
extern uint64_t g_14aa28388;
extern uint32_t g_14aa28390;
extern uint32_t g_14aa28398;
extern uint64_t g_14ab7f530;
extern uint32_t g_14ab7f538;
extern uint32_t g_14ab7f548;
extern uint64_t g_14ab7f550;
extern uint8_t g_14ab7f578;

int8_t sub_1407aafc0(void);
void sub_1407aafd0(void);
void sub_1407ab000(void);
void sub_1407ab050(struct class_146682670 *a1);
void class_1461de510__vf10(struct class_1461de510 *self);
void sub_1407ab0b0(void);
int32_t class_1461de490__vf15(struct class_1461de490 *self);
void sub_1407ab1e0(struct s_1407ab1e0_0 *a1, uint64_t a2);
int8_t sub_1407ab350(struct s_1407ab350_0 *a1, uint32_t a2);
void sub_1407ab380(void);
uint64_t sub_1407ab4b0(void);
uint128_t sub_1407ab640(struct s_1407ab640_0 *a1);
uint32_t sub_1407ab660(uint64_t a1, uint64_t a2);
void sub_1407ab680(struct s_1407ab680_0 *a1, void *a2, float a3);
void sub_1407ab750(struct s_1407ab750_0 *a1, float a2, struct s_1407ab750_2 *a3, struct s_1407ab750_3 *a4);
void sub_1407ab840(struct s_1407ab840_0 *a1, float a2);
uint64_t sub_1407aba20(struct s_1407aba20_0 *a1, float a2);
void sub_1407abab0(struct s_1407abb50_0 *a1, struct s_1407ad8e0_1 *a2, struct s_1407ad8e0_2 *a3, struct s_1407ad8e0_3 *a4);
void sub_1407abb50(struct s_1407abb50_0 *a1, struct s_1407abb50_1 *a2);
struct s_1407abb80_0 *sub_1407abb80(struct s_1407abb80_0 *a1, struct s_1407abb80_1 *a2);
struct s_1407abd70_0 *sub_1407abd70(struct s_1407abd70_0 *a1);
void *sub_1407abda0(void *a1, uint32_t a2);
int8_t sub_1407abdb0(uint32_t a1, uint8_t a2);
void sub_1407abdc0(struct s_1407abdc0_0 *a1);
void sub_1407abf50(struct s_1407abf50_0 *a1);
int8_t sub_1407ace50(struct s_1407ace50_0 *a1);
int8_t sub_1407aced0(struct s_1407aced0_0 *a1);
void sub_1407acf10(struct s_1407acf10_0 *a1);
uint64_t sub_1407acf70(uint32_t a1, void *a2);
int32_t sub_1407acfd0(struct s_1407acfd0_0 *a1);
uint64_t sub_1407ad040(uint32_t a1, void *a2);
void sub_1407ad130(struct s_1407ad130_0 *a1);
void *sub_1407ad310(void *a1);
void sub_1407ad470(void);
void sub_1407ad690(void);
void sub_1407ad8e0(struct s_1407ad8e0_0 *a1, struct s_1407ad8e0_1 *a2, struct s_1407ad8e0_2 *a3, struct s_1407ad8e0_3 *a4);
void sub_1407adc90(uint64_t a1, struct s_1407adc90_1 *a2);
void sub_1407ae060(struct s_1407ae060_0 *a1, void *a2);
void sub_1407ae260(void);
void sub_1407ae500(void);
void sub_1407ae820(struct s_1407ae820_0 *a1);
void sub_1407ae870(void);

#ifdef __cplusplus
}
#endif
