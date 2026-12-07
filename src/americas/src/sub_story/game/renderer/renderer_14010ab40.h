#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#define s_1403707c0_34 s_1400016d0_33
#define s_14010ab40_33 s_140034e90_1
#define s_14010ab40_35 s_140075a70_38
#define s_1403706f0_0 s_140075a70_38
#define s_14010ac60_32 s_1400c7c00_0
#define s_14010ab40_34 s_14010ab40_32
#define s_14036f1e0_32 s_14010ab40_32
#define s_14036f1e0_33 s_14010ab40_32
#define s_1403710b0_33 s_14010ab40_32
#define s_1403710b0_34 s_14010ab40_32
#define s_14010ac40_32 s_140001140_32
#define s_14036ef20_32 s_14036e8c0_33
#define s_14036e8c0_34 s_1400bd5f0_0
#define s_14036e8c0_36 s_1400189b0_35
#define s_14036f1e0_37 s_14036e8c0_37
#define s_14036fd10_32 s_14036e8c0_37
#define s_1403710b0_32 s_14036e8c0_37
#define s_14036ec40_32 s_14036ec00_0
#define s_14036ec40_33 s_140001830_35
#define s_14036ee00_0 s_14036ed20_0
#define s_14036ee00_32 s_14036ed20_32
#define s_14036edb0_33 s_140096f50_37
#define s_14036edb0_34 s_140001440_32
#define s_14036ef10_0 s_1402e5180_33
#define s_14036f1e0_36 s_14036f000_1
#define s_14036f030_1 s_140241f40_2
#define s_14036f030_33 s_140096f50_37
#define s_14036f030_34 s_1400065c0_32
#define s_14036f030_35 s_140014650_34
#define s_14036f160_32 s_140014250_35
#define s_14036f160_33 s_1402956d0_34
#define s_14036f1e0_35 s_1400720b0_38
#define s_14036f1e0_38 s_140006000_32
#define s_14036f370_33 s_140096f50_37
#define s_14036f370_34 s_140001440_32
#define s_14036f370_35 s_140014650_34
#define s_14036f370_36 s_1400095e0_35
#define s_14036f370_37 s_1400095e0_35
#define s_14036f370_38 s_140014650_34
#define s_14036f780_32 s_1401ef610_36
#define s_1403703f0_32 s_140014650_34
#define s_140370600_0 s_140003a10_33
#define s_1403707c0_33 s_140096f50_37
#define s_1403707c0_35 s_140007210_32
#define s_1403707c0_36 s_1401774e0_33
#define s_1403710b0_37 s_140001140_32

#define FD_SLOTS_class_146695010 \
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
    fn_t vf15; \
    fn_t vf16__purecall; \
    fn_t vf17__purecall;
struct class_146695010_vtbl { FD_SLOTS_class_146695010 } __attribute__((packed));
_Static_assert(sizeof(struct class_146695010_vtbl) == 144, "");
#define FD_SLOTS_class_1466984a0 FD_SLOTS_class_146695010 \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28; \
    fn_t vf29; \
    fn_t vf30; \
    fn_t vf31; \
    fn_t vf32; \
    fn_t vf33; \
    fn_t vf34; \
    fn_t vf35; \
    fn_t vf36;
struct class_1466984a0_vtbl { FD_SLOTS_class_1466984a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466984a0_vtbl) == 296, "");
#define FD_SLOTS_class_1463d2340 FD_SLOTS_class_1466984a0
struct class_1463d2340_vtbl { FD_SLOTS_class_1463d2340 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d2340_vtbl) == 296, "");
#define FD_SLOTS_class_1466598c0 FD_SLOTS_class_1466950a0
struct class_1466598c0_vtbl { FD_SLOTS_class_1466598c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466598c0_vtbl) == 16, "");
#define FD_FIELDS_class_146695010 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint64_t f0x10_64;  \
            uint8_t _pad_0x18[8]; \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64;  \
            uint64_t f0x30_64;  \
            uint8_t _pad_0x38[8]; \
            union { uint32_t f0x40_32; float f0x40_f32; }; \
            uint8_t _pad_0x44[4]; \
            union { uint32_t f0x48_32; float f0x48_f32; }; \
            uint8_t _pad_0x4c[8]; \
            uint32_t f0x54_32; \
            uint64_t f0x58_64; \
            uint8_t f0x60_8; \
            uint8_t f0x61_8; \
            uint8_t f0x62_8; \
            uint8_t _pad_0x63[5]; \
            uint64_t f0x68_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[88]; \
            uint32_t f0x60_32; \
        }; \
    };
struct class_146695010 { union { struct class_146695010_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146695010 
#ifdef __cplusplus
struct class_146695010 * ctor(); uint64_t sub_14212b230(); uint64_t sub_1457c57f0(uint32_t a2); uint64_t vf12(struct s_1400189b0_35 *a2); void * sub_14036ec40(); void * sub_14036ec40(uint64_t x1); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146695010) == 112, "");
#define FD_FIELDS_class_1466984a0 FD_FIELDS_class_146695010 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x70[24]; \
            uint8_t f0x88_8; \
            uint8_t _pad_0x89[7]; \
            uint64_t f0x90_64; \
            uint16_t f0x98_16; \
            uint16_t f0x9a_16; \
            uint8_t _pad_0x9c[4]; \
            uint64_t f0xa0_64;  \
            uint64_t f0xa8_64;  \
            uint64_t f0xb0_64;  \
            union { uint64_t f0xb8_64; struct class_1466598c0 *f0xb8_p; }; \
            uint32_t f0xc0_32; \
            uint8_t _pad_0xc4[4]; \
            uint64_t f0xc8_64;  \
            uint32_t f0xd0_32; \
            uint32_t f0xd4_32; \
            uint32_t f0xd8_32; \
            uint8_t _pad_0xdc[4]; \
            uint32_t f0xe0_32; \
            uint32_t f0xe4_32; \
            uint32_t f0xe8_32; \
            uint8_t _pad_0xec[4]; \
            uint32_t f0xf0_32; \
            uint32_t f0xf4_32; \
            uint32_t f0xf8_32; \
            uint8_t _pad_0xfc[20]; \
            union { uint32_t f0x110_32; float f0x110_f32; }; \
            uint8_t _pad_0x114[12]; \
            uint64_t f0x120_64;  \
            uint64_t f0x128_64;  \
            union { uint64_t f0x130_64; struct class_14669aff0 *f0x130_p; }; \
            uint64_t f0x138_64;  \
            uint32_t f0x140_32; \
            uint16_t f0x144_16; \
            uint8_t _pad_0x146[26]; \
            union { uint64_t f0x160_64; struct class_1466984a0 *f0x160_p; }; \
            uint64_t f0x168_64;  \
            uint64_t f0x170_64; \
            uint32_t f0x178_32; \
            uint32_t f0x17c_32; \
            union { uint32_t f0x180_32; float f0x180_f32; }; \
            union { uint32_t f0x184_32; float f0x184_f32; }; \
            union { uint32_t f0x188_32; float f0x188_f32; }; \
            union { uint32_t f0x18c_32; float f0x18c_f32; }; \
            union { uint32_t f0x190_32; float f0x190_f32; }; \
            uint32_t f0x194_32; \
            uint32_t f0x198_32; \
            union { uint32_t f0x19c_32; float f0x19c_f32; }; \
            uint32_t f0x1a0_32; \
            union { uint32_t f0x1a4_32; float f0x1a4_f32; }; \
            uint64_t f0x1a8_64; \
            uint32_t f0x1b0_32; \
            uint32_t f0x1b4_32; \
            uint32_t f0x1b8_32; \
            uint32_t f0x1bc_32; \
            uint32_t f0x1c0_32; \
            uint8_t f0x1c4_8; \
            uint8_t f0x1c5_8; \
            uint8_t f0x1c6_8; \
            uint8_t _pad_0x1c7[1]; \
            uint8_t f0x1c8_8; \
            uint8_t _pad_0x1c9[7]; \
            uint64_t f0x1d0_64; \
            uint64_t f0x1d8_64; \
            uint32_t f0x1e0_32; \
            uint8_t _pad_0x1e4[8]; \
            uint32_t f0x1ec_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x70[40]; \
            uint32_t f0x98_32; \
            uint8_t _pad1_0x9c[116]; \
            uint64_t f0x110_64; \
            uint8_t _pad1_0x118[100]; \
            uint64_t f0x17c_64; \
            uint8_t _pad1_0x184[16]; \
            uint64_t f0x194_64; \
            uint64_t f0x19c_64; \
            uint8_t _pad1_0x1a4[12]; \
            uint64_t f0x1b0_64; \
            uint8_t _pad1_0x1b8[12]; \
            uint32_t f0x1c4_32; \
        }; \
    };
struct class_1466984a0 { union { struct class_1466984a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466984a0 
#ifdef __cplusplus
float sub_14036fd10(void *a2, float a3, float a4, uint64_t a5); int8_t vf5(); struct class_1466984a0 * ctor(); struct class_1466984a0 * deleting_dtor(uint32_t a2); uint128_t vf29(void *a2, uint8_t a3); uint64_t vf1(); uint64_t vf25(struct s_144958af0_1 *a2); uint64_t vf26(struct s_1421313b0_1 *a2); uint64_t vf30(struct s_1408bbbd0_0 *a2); uint64_t vf9(struct s_144958b60_1 *a2); void dtor(); void sub_14036ee80(); void sub_144956140(struct s_14435fe40_1 *a2, struct s_144956140_2 *a3); void vf17(uint32_t a2); void vf21(struct s_144955750_1 *a2); void vf22(struct s_14036e8c0_1 *a2); void vf23(struct s_144958230_1 *a2); void vf24(struct s_144958930_1 *a2); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466984a0) == 496, "");
#define FD_FIELDS_class_1463d2340 FD_FIELDS_class_1466984a0 \
    uint8_t _pad_0x1f0[48]; \
    uint8_t f0x220_8; \
    uint8_t _pad_0x221[63]; \
    uint8_t f0x260_8; \
    uint8_t _pad_0x261[15];
struct class_1463d2340 { union { struct class_1463d2340_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d2340 
#ifdef __cplusplus
double vf30(struct s_1408bbbd0_0 *a2); int32_t vf32(); int32_t vf33(struct s_140241f40_2 *a2, float a3, void *a4); int8_t vf35(); struct class_1463d2340 * deleting_dtor(uint32_t a2); uint64_t vf27(struct class_1466598c0 *a2); uint64_t vf34(struct class_14655f2f0 *a2, uint128_t a3); void vf20(struct s_142000bf0_1 *a2); void vf31(void *a2, struct s_1400682f0_33 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d2340) == 624, "");
#define FD_FIELDS_class_1466598c0 FD_FIELDS_class_1466950a0
struct class_1466598c0 { union { struct class_1466598c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466598c0 
#ifdef __cplusplus
struct class_1466598c0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466598c0) == 408, "");
struct s_14010ab40_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[72];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[4];
    uint8_t f0xbc_8;
    uint8_t _pad_0xbd[14963];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14010ab40_32) == 15160, "");
struct s_14036e8c0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036e8c0_1) == 16, "");
struct s_14036e8c0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036e8c0_32) == 64, "");
struct s_14036e8c0_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[4];
            uint32_t f0xc_32;
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t _pad_0x12[2];
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[23];
            uint8_t f0x33_8;
            uint8_t _pad_0x34[2];
            uint8_t f0x36_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036e8c0_33) == 55, "");
struct s_14036e8c0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036e8c0_35) == 32, "");
struct s_14036e8c0_37 {
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[30];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[4];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[4];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint8_t _pad_0x60[4];
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[1];
    uint8_t f0x71_8;
    uint8_t f0x72_8;
    uint8_t f0x73_8;
    uint32_t f0x74_32;
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036e8c0_37) == 121, "");
struct s_14036e8c0_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036e8c0_38) == 16, "");
struct s_14036ec00_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036ec00_0) == 16, "");
struct s_14036ec00_32 {
    uint8_t _pad_0x0[1608];
    uint32_t f0x648_32;
    uint8_t _pad_0x64c[164];
    uint64_t f0x6f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036ec00_32) == 1784, "");
struct s_14036ec40_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[8];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[8];
            union { uint32_t f0x40_32; float f0x40_f32; };
            uint32_t f0x44_32;
            union { uint32_t f0x48_32; float f0x48_f32; };
            uint8_t _pad_0x4c[8];
            uint32_t f0x54_32;
            uint8_t _pad_0x58[8];
            uint8_t f0x60_8;
            uint8_t f0x61_8;
            uint8_t f0x62_8;
            uint8_t _pad_0x63[37];
            uint8_t f0x88_8;
            uint8_t _pad_0x89[3];
            uint8_t f0x8c_8;
            uint8_t _pad_0x8d[3];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint32_t f0x9c_32;
            uint8_t f0xa0_8;
            uint8_t _pad_0xa1[7];
            union { uint32_t f0xa8_32; float f0xa8_f32; };
            union { uint32_t f0xac_32; float f0xac_f32; };
            uint64_t f0xb0_64;
            union { uint32_t f0xb8_32; float f0xb8_f32; };
            uint32_t f0xbc_32;
            union { uint32_t f0xc0_32; float f0xc0_f32; };
            uint8_t _pad_0xc4[4];
            uint64_t f0xc8_64;
            uint8_t f0xd0_8;
            uint8_t _pad_0xd1[3];
            union { uint32_t f0xd4_32; float f0xd4_f32; };
            uint8_t f0xd8_8;
            uint8_t _pad_0xd9[3];
            uint8_t f0xdc_8;
            uint8_t _pad_0xdd[3];
            uint64_t f0xe0_64;
            union { uint32_t f0xe8_32; float f0xe8_f32; };
            uint8_t f0xec_8;
            uint8_t _pad_0xed[3];
            uint32_t f0xf0_32;
            uint32_t f0xf4_32;
            uint8_t f0xf8_8;
            uint8_t _pad_0xf9[3];
            uint32_t f0xfc_32;
            uint32_t f0x100_32;
            uint8_t _pad_0x104[4];
            uint8_t f0x108_8;
            uint8_t _pad_0x109[3];
            uint32_t f0x10c_32;
            uint8_t _pad_0x110[8];
            uint32_t f0x118_32;
            uint8_t _pad_0x11c[4];
            uint64_t f0x120_64;
            union { uint32_t f0x128_32; float f0x128_f32; };
            union { uint32_t f0x12c_32; float f0x12c_f32; };
            uint64_t f0x130_64;
            uint32_t f0x138_32;
            uint32_t f0x13c_32;
            union { uint32_t f0x140_32; float f0x140_f32; };
            union { uint32_t f0x144_32; float f0x144_f32; };
            uint64_t f0x148_64;
            union { uint32_t f0x150_32; float f0x150_f32; };
            union { uint32_t f0x154_32; float f0x154_f32; };
            union { uint32_t f0x158_32; float f0x158_f32; };
            union { uint32_t f0x15c_32; float f0x15c_f32; };
            uint64_t f0x160_64;
            union { uint32_t f0x168_32; float f0x168_f32; };
            union { uint32_t f0x16c_32; float f0x16c_f32; };
            union { uint32_t f0x170_32; float f0x170_f32; };
            union { uint32_t f0x174_32; float f0x174_f32; };
            union { uint32_t f0x178_32; float f0x178_f32; };
            uint32_t f0x17c_32;
            uint8_t _pad_0x180[8];
            union { uint32_t f0x188_32; float f0x188_f32; };
            uint32_t f0x18c_32;
            union { uint32_t f0x190_32; float f0x190_f32; };
            uint8_t _pad_0x194[4];
            uint32_t f0x198_32;
            uint32_t f0x19c_32;
            uint32_t f0x1a0_32;
            union { uint32_t f0x1a4_32; float f0x1a4_f32; };
            union { uint32_t f0x1a8_32; float f0x1a8_f32; };
            union { uint32_t f0x1ac_32; float f0x1ac_f32; };
            union { uint32_t f0x1b0_32; float f0x1b0_f32; };
            union { uint32_t f0x1b4_32; float f0x1b4_f32; };
            uint32_t f0x1b8_32;
            uint8_t _pad_0x1bc[4];
            union { uint32_t f0x1c0_32; float f0x1c0_f32; };
            uint8_t f0x1c4_8;
            uint8_t f0x1c5_8;
            uint8_t _pad_0x1c6[2];
            union { uint32_t f0x1c8_32; float f0x1c8_f32; };
            union { uint32_t f0x1cc_32; float f0x1cc_f32; };
            uint8_t f0x1d0_8;
            uint8_t f0x1d1_8;
            uint8_t _pad_0x1d2[2];
            union { uint32_t f0x1d4_32; float f0x1d4_f32; };
            uint32_t f0x1d8_32;
            uint8_t _pad_0x1dc[4];
            uint8_t f0x1e0_8;
            uint8_t f0x1e1_8;
            uint8_t _pad_0x1e2[6];
            uint32_t f0x1e8_32;
            uint8_t _pad_0x1ec[4];
            uint32_t f0x1f0_32;
            uint8_t _pad_0x1f4[12];
            uint64_t f0x200_64;
            uint64_t f0x208_64;
            uint64_t f0x210_64;
            uint64_t f0x218_64;
            uint8_t _pad_0x220[4];
            union { uint32_t f0x224_32; float f0x224_f32; };
            union { uint32_t f0x228_32; float f0x228_f32; };
            union { uint32_t f0x22c_32; float f0x22c_f32; };
            union { uint32_t f0x230_32; float f0x230_f32; };
            union { uint32_t f0x234_32; float f0x234_f32; };
            union { uint32_t f0x238_32; float f0x238_f32; };
            union { uint32_t f0x23c_32; float f0x23c_f32; };
            uint32_t f0x240_32;
            uint32_t f0x244_32;
            uint8_t _pad_0x248[8];
            uint32_t f0x250_32;
            uint8_t f0x254_8;
            uint8_t f0x255_8;
            uint8_t _pad_0x256[2];
            uint8_t f0x258_8;
            uint8_t _pad_0x259[3];
            union { uint32_t f0x25c_32; float f0x25c_f32; };
            union { uint32_t f0x260_32; float f0x260_f32; };
            uint8_t f0x264_8;
            uint8_t _pad_0x265[3];
            union { uint32_t f0x268_32; float f0x268_f32; };
            union { uint32_t f0x26c_32; float f0x26c_f32; };
            uint8_t f0x270_8;
            uint8_t _pad_0x271[3];
            union { uint32_t f0x274_32; float f0x274_f32; };
            union { uint32_t f0x278_32; float f0x278_f32; };
            uint8_t f0x27c_8;
            uint8_t _pad_0x27d[3];
            union { uint32_t f0x280_32; float f0x280_f32; };
            union { uint32_t f0x284_32; float f0x284_f32; };
            uint8_t f0x288_8;
            uint8_t _pad_0x289[3];
            union { uint32_t f0x28c_32; float f0x28c_f32; };
            union { uint32_t f0x290_32; float f0x290_f32; };
            uint8_t f0x294_8;
            uint8_t _pad_0x295[3];
            union { uint32_t f0x298_32; float f0x298_f32; };
            union { uint32_t f0x29c_32; float f0x29c_f32; };
            uint8_t f0x2a0_8;
            uint8_t f0x2a1_8;
            uint8_t _pad_0x2a2[2];
            uint8_t f0x2a4_8;
            uint8_t f0x2a5_8;
            uint8_t f0x2a6_8;
            uint8_t _pad_0x2a7[1];
            uint8_t f0x2a8_8;
            uint8_t f0x2a9_8;
            uint8_t _pad_0x2aa[2];
            uint8_t f0x2ac_8;
            uint8_t f0x2ad_8;
            uint8_t _pad_0x2ae[2];
            uint32_t f0x2b0_32;
            uint32_t f0x2b4_32;
            uint8_t f0x2b8_8;
            uint8_t _pad_0x2b9[24];
            uint8_t f0x2d1_8;
            uint8_t _pad_0x2d2[6];
            union { uint32_t f0x2d8_32; float f0x2d8_f32; };
            union { uint32_t f0x2dc_32; float f0x2dc_f32; };
            uint8_t f0x2e0_8;
            uint8_t _pad_0x2e1[3];
            union { uint32_t f0x2e4_32; float f0x2e4_f32; };
            uint8_t _pad_0x2e8[40];
            uint32_t f0x310_32;
            uint32_t f0x314_32;
            uint8_t _pad_0x318[8];
            uint64_t f0x320_64;
            uint8_t _pad_0x328[20];
            union { uint32_t f0x33c_32; float f0x33c_f32; };
            union { uint32_t f0x340_32; float f0x340_f32; };
            uint8_t _pad_0x344[12];
            uint8_t f0x350_8;
            uint8_t _pad_0x351[87];
            uint32_t f0x3a8_32;
            uint32_t f0x3ac_32;
            uint32_t f0x3b0_32;
            uint8_t _pad_0x3b4[4];
            uint64_t f0x3b8_64;
            uint64_t f0x3c0_64;
            uint8_t _pad_0x3c8[40];
            uint32_t f0x3f0_32;
            uint16_t f0x3f4_16;
            uint8_t _pad_0x3f6[42];
            uint32_t f0x420_32;
            uint8_t _pad_0x424[12];
            uint64_t f0x430_64;
            uint8_t _pad_0x438[40];
            uint32_t f0x460_32;
            uint8_t _pad_0x464[12];
            uint64_t f0x470_64;
            uint8_t _pad_0x478[40];
            uint32_t f0x4a0_32;
            uint8_t _pad_0x4a4[20];
            uint32_t f0x4b8_32;
            uint8_t _pad_0x4bc[28];
            uint32_t f0x4d8_32;
            uint8_t _pad_0x4dc[4];
            uint32_t f0x4e0_32;
            uint32_t f0x4e4_32;
            uint32_t f0x4e8_32;
            uint8_t _pad_0x4ec[4];
            uint32_t f0x4f0_32;
            uint8_t _pad_0x4f4[4];
            uint64_t f0x4f8_64;
            uint8_t _pad_0x500[1];
            uint8_t f0x501_8;
            uint8_t _pad_0x502[30];
            uint32_t f0x520_32;
            union { uint32_t f0x524_32; float f0x524_f32; };
            uint32_t f0x528_32;
            uint32_t f0x52c_32;
            union { uint32_t f0x530_32; float f0x530_f32; };
            union { uint32_t f0x534_32; float f0x534_f32; };
            union { uint32_t f0x538_32; float f0x538_f32; };
            union { uint32_t f0x53c_32; float f0x53c_f32; };
            union { uint32_t f0x540_32; float f0x540_f32; };
            uint8_t _pad_0x544[4];
            uint32_t f0x548_32;
            union { uint32_t f0x54c_32; float f0x54c_f32; };
            uint8_t _pad_0x550[12];
            union { uint32_t f0x55c_32; float f0x55c_f32; };
            union { uint32_t f0x560_32; float f0x560_f32; };
            union { uint32_t f0x564_32; float f0x564_f32; };
            uint8_t f0x568_8;
            uint8_t f0x569_8;
            uint8_t f0x56a_8;
            uint8_t _pad_0x56b[1];
            uint8_t f0x56c_8;
            uint8_t f0x56d_8;
            uint8_t f0x56e_8;
            uint8_t _pad_0x56f[1];
            uint8_t f0x570_8;
            uint8_t f0x571_8;
            uint8_t _pad_0x572[1];
            uint8_t f0x573_8;
            uint8_t f0x574_8;
            uint8_t _pad_0x575[1];
            uint8_t f0x576_8;
            uint8_t _pad_0x577[385];
            uint64_t f0x6f8_64;
            uint8_t _pad_0x700[8];
            uint32_t f0x708_32;
            uint8_t _pad_0x70c[37];
            uint8_t f0x731_8;
            uint8_t _pad_0x732[150];
            uint32_t f0x7c8_32;
            uint8_t _pad_0x7cc[100];
            union { uint32_t f0x830_32; float f0x830_f32; };
            uint8_t _pad_0x834[12];
            uint32_t f0x840_32;
            uint32_t f0x844_32;
            uint8_t _pad_0x848[4];
            uint8_t f0x84c_8;
            uint8_t _pad_0x84d[387];
            uint32_t f0x9d0_32;
            uint32_t f0x9d4_32;
            uint32_t f0x9d8_32;
            uint32_t f0x9dc_32;
            uint8_t _pad_0x9e0[48];
            uint32_t f0xa10_32;
            uint8_t _pad_0xa14[52];
            uint32_t f0xa48_32;
            uint8_t _pad_0xa4c[44];
            uint32_t f0xa78_32;
            uint8_t _pad_0xa7c[44];
            uint32_t f0xaa8_32;
            uint8_t _pad_0xaac[4];
            uint32_t f0xab0_32;
            uint8_t _pad_0xab4[52];
            uint32_t f0xae8_32;
            uint8_t _pad_0xaec[44];
            uint32_t f0xb18_32;
            uint8_t _pad_0xb1c[44];
            uint32_t f0xb48_32;
            uint8_t _pad_0xb4c[12];
            uint64_t f0xb58_64;
            uint8_t _pad_0xb60[8];
            uint32_t f0xb68_32;
            uint8_t _pad_0xb6c[4];
            uint64_t f0xb70_64;
            union { uint32_t f0xb78_32; float f0xb78_f32; };
            union { uint32_t f0xb7c_32; float f0xb7c_f32; };
            uint8_t _pad_0xb80[12];
            uint32_t f0xb8c_32;
            uint8_t _pad_0xb90[12];
            uint32_t f0xb9c_32;
            uint8_t _pad_0xba0[96];
            union { uint32_t f0xc00_32; float f0xc00_f32; };
            uint32_t f0xc04_32;
            uint8_t f0xc08_8;
            uint8_t _pad_0xc09[7];
            uint32_t f0xc10_32;
            uint32_t f0xc14_32;
            uint8_t _pad_0xc18[24];
            uint32_t f0xc30_32;
            uint32_t f0xc34_32;
            uint32_t f0xc38_32;
            uint8_t _pad_0xc3c[100];
            union { uint32_t f0xca0_32; float f0xca0_f32; };
            uint32_t f0xca4_32;
            uint8_t f0xca8_8;
            uint8_t _pad_0xca9[51];
            uint32_t f0xcdc_32;
            uint8_t _pad_0xce0[28];
            uint32_t f0xcfc_32;
            uint8_t _pad_0xd00[176];
            uint32_t f0xdb0_32;
            uint32_t f0xdb4_32;
            uint32_t f0xdb8_32;
            uint8_t _pad_0xdbc[36];
            uint64_t f0xde0_64;
            union { uint32_t f0xde8_32; float f0xde8_f32; };
            union { uint32_t f0xdec_32; float f0xdec_f32; };
            uint8_t _pad_0xdf0[32];
            uint64_t f0xe10_64;
            union { uint32_t f0xe18_32; float f0xe18_f32; };
            union { uint32_t f0xe1c_32; float f0xe1c_f32; };
            uint8_t _pad_0xe20[16];
            uint32_t f0xe30_32;
            uint32_t f0xe34_32;
            uint32_t f0xe38_32;
            uint8_t _pad_0xe3c[132];
            uint32_t f0xec0_32;
            uint32_t f0xec4_32;
            uint32_t f0xec8_32;
            uint8_t _pad_0xecc[116];
            uint64_t f0xf40_64;
            uint64_t f0xf48_64;
            uint64_t f0xf50_64;
            uint64_t f0xf58_64;
            uint64_t f0xf60_64;
            uint32_t f0xf68_32;
            uint16_t f0xf6c_16;
            uint8_t _pad_0xf6e[10];
            uint8_t f0xf78_8;
            uint8_t f0xf79_8;
            uint8_t f0xf7a_8;
            uint8_t f0xf7b_8;
            uint8_t f0xf7c_8;
            uint8_t _pad_0xf7d[3];
            union { uint32_t f0xf80_32; float f0xf80_f32; };
            union { uint32_t f0xf84_32; float f0xf84_f32; };
            uint64_t f0xf88_64;
            union { uint32_t f0xf90_32; float f0xf90_f32; };
            union { uint32_t f0xf94_32; float f0xf94_f32; };
            union { uint32_t f0xf98_32; float f0xf98_f32; };
            union { uint32_t f0xf9c_32; float f0xf9c_f32; };
            uint64_t f0xfa0_64;
            union { uint32_t f0xfa8_32; float f0xfa8_f32; };
            union { uint32_t f0xfac_32; float f0xfac_f32; };
            union { uint32_t f0xfb0_32; float f0xfb0_f32; };
            union { uint32_t f0xfb4_32; float f0xfb4_f32; };
            uint64_t f0xfb8_64;
            union { uint32_t f0xfc0_32; float f0xfc0_f32; };
            union { uint32_t f0xfc4_32; float f0xfc4_f32; };
            union { uint32_t f0xfc8_32; float f0xfc8_f32; };
            union { uint32_t f0xfcc_32; float f0xfcc_f32; };
            uint64_t f0xfd0_64;
            union { uint32_t f0xfd8_32; float f0xfd8_f32; };
            union { uint32_t f0xfdc_32; float f0xfdc_f32; };
            union { uint32_t f0xfe0_32; float f0xfe0_f32; };
            union { uint32_t f0xfe4_32; float f0xfe4_f32; };
            uint64_t f0xfe8_64;
            union { uint32_t f0xff0_32; float f0xff0_f32; };
            union { uint32_t f0xff4_32; float f0xff4_f32; };
            union { uint32_t f0xff8_32; float f0xff8_f32; };
            union { uint32_t f0xffc_32; float f0xffc_f32; };
            uint64_t f0x1000_64;
            union { uint32_t f0x1008_32; float f0x1008_f32; };
            uint8_t _pad_0x100c[4];
            uint64_t f0x1010_64;
            union { uint32_t f0x1018_32; float f0x1018_f32; };
            union { uint32_t f0x101c_32; float f0x101c_f32; };
            union { uint32_t f0x1020_32; float f0x1020_f32; };
            uint32_t f0x1024_32;
            uint32_t f0x1028_32;
            uint32_t f0x102c_32;
            uint32_t f0x1030_32;
            uint32_t f0x1034_32;
            union { uint32_t f0x1038_32; float f0x1038_f32; };
            union { uint32_t f0x103c_32; float f0x103c_f32; };
            union { uint32_t f0x1040_32; float f0x1040_f32; };
            union { uint32_t f0x1044_32; float f0x1044_f32; };
            union { uint32_t f0x1048_32; float f0x1048_f32; };
            union { uint32_t f0x104c_32; float f0x104c_f32; };
            uint32_t f0x1050_32;
            uint32_t f0x1054_32;
            uint32_t f0x1058_32;
            uint8_t f0x105c_8;
            uint8_t _pad_0x105d[3];
            uint32_t f0x1060_32;
            union { uint32_t f0x1064_32; float f0x1064_f32; };
            union { uint32_t f0x1068_32; float f0x1068_f32; };
            union { uint32_t f0x106c_32; float f0x106c_f32; };
            union { uint32_t f0x1070_32; float f0x1070_f32; };
            union { uint32_t f0x1074_32; float f0x1074_f32; };
            union { uint32_t f0x1078_32; float f0x1078_f32; };
            union { uint32_t f0x107c_32; float f0x107c_f32; };
            uint32_t f0x1080_32;
            uint8_t f0x1084_8;
            uint8_t f0x1085_8;
            uint8_t f0x1086_8;
            uint8_t _pad_0x1087[1];
            uint8_t f0x1088_8;
            uint8_t f0x1089_8;
            uint8_t _pad_0x108a[2];
            uint8_t f0x108c_8;
            uint8_t _pad_0x108d[907];
            uint64_t f0x1418_64;
            uint64_t f0x1420_64;
            uint64_t f0x1428_64;
            uint64_t f0x1430_64;
            uint8_t _pad_0x1438[136];
            uint32_t f0x14c0_32;
            uint32_t f0x14c4_32;
            uint32_t f0x14c8_32;
            uint8_t _pad_0x14cc[4];
            uint32_t f0x14d0_32;
            uint32_t f0x14d4_32;
            uint32_t f0x14d8_32;
            uint8_t _pad_0x14dc[4];
            uint32_t f0x14e0_32;
            uint32_t f0x14e4_32;
            uint32_t f0x14e8_32;
            uint8_t _pad_0x14ec[4];
            uint32_t f0x14f0_32;
            uint32_t f0x14f4_32;
            uint32_t f0x14f8_32;
            uint8_t _pad_0x14fc[276];
            union { uint32_t f0x1610_32; float f0x1610_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[136];
            uint32_t f0x88_32;
            uint8_t _pad1_0x8c[4];
            uint64_t f0x90_64;
            uint8_t _pad1_0x98[5];
            uint8_t f0x9d_8;
            uint8_t _pad1_0x9e[2];
            uint32_t f0xa0_32;
            uint8_t _pad1_0xa4[52];
            uint32_t f0xd8_32;
            uint8_t _pad1_0xdc[28];
            uint32_t f0xf8_32;
            uint8_t _pad1_0xfc[4];
            uint64_t f0x100_64;
            uint8_t _pad1_0x108[48];
            uint64_t f0x138_64;
            uint8_t _pad1_0x140[120];
            uint64_t f0x1b8_64;
            uint8_t _pad1_0x1c0[16];
            uint32_t f0x1d0_32;
            uint8_t _pad1_0x1d4[21];
            uint8_t f0x1e9_8;
            uint8_t _pad1_0x1ea[182];
            uint32_t f0x2a0_32;
            uint32_t f0x2a4_32;
            uint32_t f0x2a8_32;
            uint32_t f0x2ac_32;
            uint64_t f0x2b0_64;
            uint8_t _pad1_0x2b8[312];
            uint64_t f0x3f0_64;
            uint8_t _pad1_0x3f8[192];
            uint64_t f0x4b8_64;
            uint8_t _pad1_0x4c0[112];
            uint64_t f0x530_64;
            uint8_t _pad1_0x538[48];
            uint32_t f0x568_32;
            uint32_t f0x56c_32;
            uint8_t _pad1_0x570[1544];
            uint64_t f0xb78_64;
            uint8_t _pad1_0xb80[1000];
            uint64_t f0xf68_64;
            uint8_t _pad1_0xf70[8];
            uint32_t f0xf78_32;
            uint8_t _pad1_0xf7c[68];
            uint64_t f0xfc0_64;
            uint8_t _pad1_0xfc8[40];
            uint64_t f0xff0_64;
            uint8_t _pad1_0xff8[16];
            uint64_t f0x1008_64;
            uint8_t _pad1_0x1010[12];
            uint64_t f0x101c_64;
            uint8_t _pad1_0x1024[56];
            uint32_t f0x105c_32;
            uint8_t _pad1_0x1060[36];
            uint32_t f0x1084_32;
            uint32_t f0x1088_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[136];
            uint64_t f0x88_64;
            uint8_t _pad2_0x90[16];
            uint64_t f0xa0_64;
            uint8_t _pad2_0xa8[508];
            uint64_t f0x2a4_64;
            uint8_t _pad2_0x2ac[3276];
            uint64_t f0xf78_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad3_0x0[3962];
            uint16_t f0xf7a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036ec40_0) == 5652, "");
struct s_14036ec80_32 {
    uint8_t _pad_0x0[21];
    uint8_t f0x15_8;
    uint8_t _pad_0x16[2];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036ec80_32) == 28, "");
struct s_14036ec80_33 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036ec80_33) == 48, "");
struct s_14036ed20_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t f0x9_8;
            uint8_t f0xa_8;
            uint8_t f0xb_8;
            uint8_t _pad_0xc[4];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036ed20_0) == 24, "");
struct s_14036ed20_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[15];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036ed20_32) == 32, "");
struct s_14036edb0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036edb0_32) == 64, "");
struct s_14036edb0_35 {
    uint8_t _pad_0x0[5904];
    uint64_t f0x1710_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036edb0_35) == 5912, "");
struct s_14036edb0_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036edb0_36) == 40, "");
struct s_14036f000_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint8_t f0x20_8;
    uint8_t f0x21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036f000_1) == 34, "");
struct s_14036f030_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036f030_32) == 64, "");
struct s_14036f1e0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036f1e0_1) == 16, "");
struct s_14036f1e0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036f1e0_34) == 40, "");
struct s_14036f370_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036f370_32) == 64, "");
struct s_14036f780_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036f780_1) == 36, "");
struct s_1403707c0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403707c0_0) == 48, "");
struct s_1403707c0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403707c0_32) == 64, "");
struct s_1403710b0_35 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[32];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403710b0_35) == 176, "");
struct s_1403710b0_36 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403710b0_36) == 72, "");
#define s_14010acb0_32 class_146560330
#define s_14010ad20_32 class_146560330
#define s_14036ee80_32 class_1466598c0
#define s_14010ab40_0 class_1466984a0
#define s_14036ee80_0 class_1466984a0
#define s_14036ef20_0 class_1466984a0
#define s_14036f1e0_0 class_1466984a0
#define s_14036f360_0 class_1466984a0
#define s_14036fd10_0 class_1466984a0
#define s_1403710b0_0 class_1466984a0

struct class_1466984a0;

void sub_14010ab40(struct class_1466984a0 *a1);
uint64_t sub_14010ac40(void *a1);
void *sub_14010ac60(void *a1);
uint64_t sub_14010acb0(void *a1);
uint64_t sub_14010ad20(void *a1);
uint64_t sub_14010ad90(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
