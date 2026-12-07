#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#define s_14049a570_0 s_140031a00_35
#define s_14049a570_35 s_1400c0ec0_0
#define s_140499380_1 s_1401decb0_36
#define s_14049a570_1 s_1401decb0_36
#define s_140499380_32 s_1401decb0_37
#define s_14049a570_33 s_1401decb0_37
#define s_14049a570_32 s_14021f2c0_35
#define s_140495a90_32 s_14022c350_32
#define s_140495c30_0 s_14022c350_32
#define s_140495de0_0 s_14022c350_32
#define s_140494d20_32 s_140057970_32
#define s_140495060_32 s_140439660_33
#define s_140495060_33 s_140439660_33
#define s_140495060_34 s_140439660_33
#define s_140495340_0 s_1404952e0_0
#define s_140495340_32 s_140001550_32
#define s_140495340_33 s_140003a10_33
#define s_140495340_34 s_140003fc0_33
#define s_140495340_35 s_140003a10_33
#define s_140495810_1 s_140005a50_0
#define s_140495890_32 s_140002320_36
#define s_1404961f0_0 s_140495cf0_0
#define s_1404961a0_2 s_140096f50_44
#define s_140496260_32 s_1401fc5c0_126
#define s_140496260_33 s_14003aff0_32
#define s_140498110_32 s_140101200_32
#define s_140498890_32 s_140001550_32
#define s_140498890_34 s_14014ede0_37
#define s_140498890_35 s_140001440_34
#define s_140498890_36 s_140001550_33
#define s_140498890_37 s_14001b020_1
#define s_140498890_39 s_1401338a0_32
#define s_140499480_0 s_140040120_33
#define s_1404994f0_32 s_1402ee3f0_32
#define s_1404994f0_33 s_1401a1f00_32
#define s_1404994f0_34 s_14012ac20_32
#define s_14049a030_32 s_1400095e0_32
#define s_14049a570_34 s_14021f2c0_36
#define s_14049a570_36 s_140257580_34
#define s_14049b240_2 s_140150f90_33
#define s_14049b3f0_2 s_14001c6c0_32
#define s_14049b430_32 s_1400b9980_32
#define s_14049b430_33 s_1400b9980_32

#define FD_SLOTS_class_1461fe0d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1461fe0d0_vtbl { FD_SLOTS_class_1461fe0d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461fe0d0_vtbl) == 48, "");
#define FD_SLOTS_class_1463def10 \
    fn_t vf0;
struct class_1463def10_vtbl { FD_SLOTS_class_1463def10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463def10_vtbl) == 8, "");
#define FD_SLOTS_class_1466d3c90 FD_SLOTS_class_1465283f0 \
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
    fn_t vf16; \
    fn_t vf17; \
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
    fn_t vf32;
struct class_1466d3c90_vtbl { FD_SLOTS_class_1466d3c90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d3c90_vtbl) == 264, "");
#define FD_FIELDS_class_1461fe0d0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint64_t f0xc_64; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint32_t f0x20_32; \
            uint8_t f0x24_8; \
            uint8_t _pad_0x25[3]; \
            uint64_t f0x28_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            union { uint32_t f0x10_32; float f0x10_f32; }; \
        }; \
    };
struct class_1461fe0d0 { union { struct class_1461fe0d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461fe0d0 
#ifdef __cplusplus
float vf2(void *a2, uint32_t a3, uint32_t a4, uint32_t a5); struct class_1461fe0d0 * vf5(uint32_t a2); void * vf3(void *a2); void * vf4(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461fe0d0) == 48, "");
#define FD_FIELDS_class_1463def10 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[32]; \
            uint64_t f0x28_64;  \
            uint8_t _pad_0x30[16]; \
            uint32_t f0x40_32; \
            uint8_t f0x44_8; \
            uint8_t _pad_0x45[3]; \
            uint64_t f0x48_64; \
            uint8_t f0x50_8; \
            uint8_t _pad_0x51[3]; \
            uint64_t f0x54_64; \
            uint16_t f0x5c_16; \
            uint8_t _pad_0x5e[2]; \
            uint32_t f0x60_32; \
            uint16_t f0x64_16; \
            uint8_t _pad_0x66[2]; \
            uint32_t f0x68_32; \
            uint32_t f0x6c_32; \
            uint32_t f0x70_32; \
            uint8_t f0x74_8; \
            uint8_t _pad_0x75[3]; \
            uint32_t f0x78_32; \
            uint32_t f0x7c_32; \
            uint8_t f0x80_8; \
            uint8_t _pad_0x81[3]; \
            uint32_t f0x84_32; \
            uint32_t f0x88_32; \
            uint16_t f0x8c_16; \
            uint8_t _pad_0x8e[2]; \
            uint32_t f0x90_32; \
            uint16_t f0x94_16; \
            uint8_t _pad_0x96[2]; \
            uint32_t f0x98_32; \
            uint32_t f0x9c_32; \
            uint32_t f0xa0_32; \
            uint8_t f0xa4_8; \
            uint8_t _pad_0xa5[3]; \
            uint64_t f0xa8_64; \
            uint8_t f0xb0_8; \
            uint8_t _pad_0xb1[3]; \
            uint32_t f0xb4_32; \
            uint32_t f0xb8_32; \
            uint8_t f0xbc_8; \
            uint8_t _pad_0xbd[3]; \
            uint32_t f0xc0_32; \
            uint8_t f0xc4_8; \
            uint8_t _pad_0xc5[3]; \
            uint32_t f0xc8_32; \
            uint32_t f0xcc_32; \
            uint32_t f0xd0_32; \
            uint8_t f0xd4_8; \
            uint8_t _pad_0xd5[3]; \
            uint64_t f0xd8_64; \
            uint8_t f0xe0_8; \
            uint16_t f0xe1_16; \
            uint8_t f0xe3_8; \
            uint32_t f0xe4_32; \
            uint32_t f0xe8_32; \
            uint16_t f0xec_16; \
            uint8_t _pad_0xee[2]; \
            uint32_t f0xf0_32; \
            uint16_t f0xf4_16; \
            uint8_t _pad_0xf6[2]; \
            uint32_t f0xf8_32; \
            uint32_t f0xfc_32; \
            uint32_t f0x100_32; \
            uint8_t f0x104_8; \
            uint8_t _pad_0x105[3]; \
            uint64_t f0x108_64; \
            uint8_t f0x110_8; \
            uint8_t _pad_0x111[3]; \
            uint32_t f0x114_32; \
            uint32_t f0x118_32; \
            uint16_t f0x11c_16; \
            uint8_t _pad_0x11e[2]; \
            uint32_t f0x120_32; \
            uint16_t f0x124_16; \
            uint8_t _pad_0x126[2]; \
            uint32_t f0x128_32; \
            uint64_t f0x12c_64; \
            uint8_t _pad_0x134[8]; \
            uint64_t f0x13c_64; \
            uint16_t f0x144_16; \
            uint64_t f0x146_64; \
            uint8_t _pad_0x14e[14]; \
            uint32_t f0x15c_32; \
            uint64_t f0x160_64; \
            uint8_t f0x168_8; \
            uint8_t f0x169_8; \
            uint32_t f0x16a_32; \
            uint8_t _pad_0x16e[10]; \
            uint32_t f0x178_32; \
            uint32_t f0x17c_32; \
            uint32_t f0x180_32; \
            uint32_t f0x184_32; \
            uint32_t f0x188_32; \
            uint8_t f0x18c_8; \
            uint8_t f0x18d_8; \
            uint8_t f0x18e_8; \
            uint8_t f0x18f_8; \
            uint8_t f0x190_8; \
            uint8_t f0x191_8; \
            uint8_t _pad_0x192[2]; \
            uint32_t f0x194_32; \
            uint8_t _pad_0x198[4]; \
            uint8_t f0x19c_8; \
            uint8_t _pad_0x19d[3]; \
            uint32_t f0x1a0_32; \
            uint8_t f0x1a4_8; \
            uint8_t f0x1a5_8; \
            uint8_t f0x1a6_8; \
            uint8_t f0x1a7_8; \
            uint8_t f0x1a8_8; \
            uint8_t f0x1a9_8; \
            uint8_t _pad_0x1aa[2]; \
            union { uint32_t f0x1ac_32; float f0x1ac_f32; }; \
            uint8_t _pad_0x1b0[4]; \
            uint32_t f0x1b4_32; \
            uint32_t f0x1b8_32; \
            union { uint32_t f0x1bc_32; float f0x1bc_f32; }; \
            uint8_t f0x1c0_8; \
            uint8_t f0x1c1_8; \
            uint8_t f0x1c2_8; \
            uint8_t _pad_0x1c3[1]; \
            uint64_t f0x1c4_64; \
            uint64_t f0x1cc_64; \
            union { uint32_t f0x1d4_32; float f0x1d4_f32; }; \
            uint8_t f0x1d8_8; \
            uint8_t _pad_0x1d9[3]; \
            uint32_t f0x1dc_32; \
            uint8_t _pad_0x1e0[8]; \
            union { uint32_t f0x1e8_32; float f0x1e8_f32; }; \
            union { uint32_t f0x1ec_32; float f0x1ec_f32; }; \
            uint8_t f0x1f0_8; \
            uint8_t _pad_0x1f1[3]; \
            union { uint32_t f0x1f4_32; float f0x1f4_f32; }; \
            uint8_t _pad_0x1f8[12]; \
            uint64_t f0x204_64; \
            uint32_t f0x20c_32; \
            uint8_t f0x210_8; \
            uint8_t _pad_0x211[3]; \
            uint64_t f0x214_64; \
            uint8_t f0x21c_8; \
            uint8_t _pad_0x21d[3]; \
            uint32_t f0x220_32; \
            uint32_t f0x224_32; \
            uint16_t f0x228_16; \
            uint8_t _pad_0x22a[2]; \
            uint32_t f0x22c_32; \
            uint16_t f0x230_16; \
            uint8_t _pad_0x232[2]; \
            uint64_t f0x234_64; \
            uint32_t f0x23c_32; \
            uint8_t f0x240_8; \
            uint16_t f0x241_16; \
            uint8_t f0x243_8; \
            uint64_t f0x244_64; \
            uint8_t f0x24c_8; \
            uint16_t f0x24d_16; \
            uint8_t f0x24f_8; \
            uint32_t f0x250_32; \
            union { uint32_t f0x254_32; float f0x254_f32; }; \
            uint16_t f0x258_16; \
            uint8_t _pad_0x25a[2]; \
            uint32_t f0x25c_32; \
            uint16_t f0x260_16; \
            uint8_t _pad_0x262[2]; \
            uint64_t f0x264_64; \
            uint32_t f0x26c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[96]; \
            uint64_t f0x68_64; \
            uint8_t _pad1_0x70[8]; \
            uint64_t f0x78_64; \
            uint8_t _pad1_0x80[4]; \
            uint64_t f0x84_64; \
            uint8_t _pad1_0x8c[12]; \
            uint64_t f0x98_64; \
            uint8_t _pad1_0xa0[20]; \
            uint64_t f0xb4_64; \
            uint16_t f0xbc_16; \
            uint8_t _pad1_0xbe[6]; \
            uint16_t f0xc4_16; \
            uint8_t _pad1_0xc6[2]; \
            uint64_t f0xc8_64; \
            uint8_t _pad1_0xd0[4]; \
            uint64_t f0xd4_64; \
            uint32_t f0xdc_32; \
            uint8_t _pad1_0xe0[4]; \
            uint64_t f0xe4_64; \
            uint64_t f0xec_64; \
            uint32_t f0xf4_32; \
            uint64_t f0xf8_64; \
            uint8_t _pad1_0x100[20]; \
            uint64_t f0x114_64; \
            uint8_t _pad1_0x11c[76]; \
            uint16_t f0x168_16; \
            uint8_t _pad1_0x16a[1]; \
            uint8_t f0x16b_8; \
            uint8_t _pad1_0x16c[1]; \
            uint8_t f0x16d_8; \
            uint8_t _pad1_0x16e[34]; \
            uint16_t f0x190_16; \
            uint8_t _pad1_0x192[2]; \
            uint64_t f0x194_64; \
            uint8_t _pad1_0x19c[8]; \
            uint32_t f0x1a4_32; \
            uint16_t f0x1a8_16; \
            uint8_t _pad1_0x1aa[22]; \
            uint16_t f0x1c0_16; \
            uint8_t _pad1_0x1c2[13]; \
            uint8_t f0x1cf_8; \
            uint8_t _pad1_0x1d0[32]; \
            uint16_t f0x1f0_16; \
            uint8_t _pad1_0x1f2[46]; \
            uint64_t f0x220_64; \
            uint8_t _pad1_0x228[9]; \
            uint8_t f0x231_8; \
            uint8_t _pad1_0x232[14]; \
            uint64_t f0x240_64; \
            uint32_t f0x248_32; \
            uint8_t _pad1_0x24c[4]; \
            uint64_t f0x250_64; \
            uint64_t f0x258_64; \
            uint32_t f0x260_32; \
            uint8_t _pad1_0x264[4]; \
            uint64_t f0x268_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[588]; \
            uint64_t f0x254_64; \
        }; \
    };
struct class_1463def10 { union { struct class_1463def10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463def10 
#ifdef __cplusplus
int32_t sub_143281e50(); int8_t sub_143282450(); struct class_1463def10 * ctor(); struct class_1463def10 * vf0(uint32_t a2); void * sub_140980830(struct s_140980830_1 *a2); void * sub_140980830(struct s_140980830_1 *a2, uint64_t x1); void sub_140494eb0(); void sub_140f1f880(); void sub_1410735d0(uint32_t a2, uint8_t a3); void sub_143281ce0(struct s_143281ce0_1 *a2); void sub_143281e80(uint8_t a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint8_t a9, uint32_t a10, uint32_t a11, uint8_t a12); void sub_143281e80(uint8_t a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint8_t a9, uint32_t a10, uint32_t a11, uint8_t a12, uint64_t x1); void sub_145786430();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463def10) == 624, "");
#define FD_FIELDS_class_1466d3c90 FD_FIELDS_class_1465283f0
struct class_1466d3c90 { union { struct class_1466d3c90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d3c90 
#ifdef __cplusplus
float vf25(); int32_t vf29(void *a2, uint32_t a3); int8_t vf22(struct s_140005a50_0 *a2); int8_t vf23(struct s_140005a50_0 *a2, struct s_140005a50_0 *a3, void *a4); int8_t vf27(void *a2, void *a3); struct class_1465283f0 * vf5(); struct class_1466d3c90 * deleting_dtor(uint32_t a2); uint128_t vf12(void *a2, void *a3); uint128_t vf13(void *a2, void *a3); uint64_t vf24(void *a2, void *a3); uint64_t vf30(void *a2, void *a3, void *a4, uint32_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d3c90) == 172232, "");
struct s_140494d20_0 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
    uint16_t f0x78_16;
    uint8_t _pad_0x7a[14];
    uint64_t f0x88_64;
    uint16_t f0x90_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140494d20_0) == 146, "");
struct s_140494eb0_0 {
    uint8_t _pad_0x0[360];
    uint8_t f0x168_8;
    uint8_t _pad_0x169[36];
    uint8_t f0x18d_8;
    uint8_t _pad_0x18e[46];
    union { uint32_t f0x1bc_32; float f0x1bc_f32; };
    uint8_t _pad_0x1c0[20];
    union { uint32_t f0x1d4_32; float f0x1d4_f32; };
    uint8_t _pad_0x1d8[28];
    union { uint32_t f0x1f4_32; float f0x1f4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140494eb0_0) == 504, "");
struct s_140495060_0 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140495060_0) == 24, "");
struct s_1404952e0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[16];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint16_t f0x30_16;
            uint16_t f0x32_16;
            uint8_t _pad_0x34[4];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint64_t f0x54_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[40];
            uint32_t f0x30_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404952e0_0) == 92, "");
struct s_140495420_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140495420_32) == 16, "");
struct s_140495420_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140495420_33) == 48, "");
struct s_140495970_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1];
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140495970_32) == 18, "");
struct s_140495c30_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[76];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[136];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[24];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[20];
    uint32_t f0x11c_32;
    uint64_t f0x120_64;
    uint8_t _pad_0x128[24];
    uint8_t f0x140_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140495c30_32) == 321, "");
struct s_140495cf0_0 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[1];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140495cf0_0) == 36, "");
struct s_140495de0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[88];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[180];
    uint32_t f0x11c_32;
    uint64_t f0x120_64;
    uint8_t f0x128_8;
    uint8_t _pad_0x129[19];
    uint32_t f0x13c_32;
    uint8_t _pad_0x140[3];
    uint8_t f0x143_8;
    uint8_t f0x144_8;
    uint8_t _pad_0x145[3];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140495de0_32) == 332, "");
struct s_140495de0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140495de0_33) == 40, "");
struct s_1404961a0_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t f0x5c_8;
    uint8_t f0x5d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404961a0_1) == 94, "");
struct s_140496260_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[13];
    uint8_t f0x11_8;
    uint8_t f0x12_8;
    uint8_t _pad_0x13[1];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t f0x32_8;
    uint8_t _pad_0x33[1];
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t f0x40_8;
    uint8_t f0x41_8;
    uint8_t f0x42_8;
    uint8_t _pad_0x43[1];
    uint32_t f0x44_32;
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint32_t f0x50_32;
    uint8_t _pad_0x54[28];
    uint32_t f0x70_32;
    uint8_t f0x74_8;
    uint8_t _pad_0x75[7];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140496260_0) == 128, "");
struct s_140496580_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140496580_0) == 17, "");
struct s_140496630_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[8];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t f0x28_8;
    uint8_t f0x29_8;
    uint8_t f0x2a_8;
    uint8_t _pad_0x2b[1];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint8_t f0x38_8;
    uint8_t _pad_0x39[1];
    uint8_t f0x3a_8;
    uint8_t f0x3b_8;
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140496630_0) == 68, "");
struct s_140497020_32 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140497020_32) == 208, "");
struct s_140497020_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140497020_33) == 40, "");
struct s_140497020_34 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140497020_34) == 224, "");
struct s_1404976f0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4628];
    uint32_t f0x1260_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404976f0_0) == 4708, "");
struct s_1404976f0_2 {
    uint16_t f0x0_16;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[1];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404976f0_2) == 36, "");
struct s_1404976f0_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[136];
    union { uint32_t f0x90_32; float f0x90_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404976f0_32) == 148, "");
struct s_1404976f0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[10];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404976f0_33) == 19, "");
struct s_140497aa0_32 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140497aa0_32) == 56, "");
struct s_140498110_33 {
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[11];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140498110_33) == 88, "");
struct s_140498890_33 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140498890_33) == 208, "");
struct s_140498890_38 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[48];
            uint64_t f0x40_64;
            uint8_t f0x48_8;
            uint8_t f0x49_8;
            uint8_t _pad_0x4a[2];
            uint32_t f0x4c_32;
            uint8_t _pad_0x50[4];
            uint32_t f0x54_32;
            union { uint32_t f0x58_32; float f0x58_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint32_t f0x48_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140498890_38) == 92, "");
struct s_14049b240_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[8];
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049b240_1) == 93, "");
struct s_14049b270_16 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4100];
    uint64_t f0x1008_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049b270_16) == 4112, "");
struct s_14049b270_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4100];
    uint64_t f0x1008_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049b270_32) == 4112, "");
struct s_14049b2f0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[16];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[4];
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
    uint8_t f0x4d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049b2f0_0) == 78, "");

struct class_1461fe0d0;
struct class_1463def10;
struct class_1466d3c90;
struct s_140494d20_0;
struct s_140495060_0;
struct s_1404952e0_0;
struct s_1404952e0_0;
struct s_140005a50_0;
struct s_14022c350_32;
struct s_140495cf0_0;
struct s_14022c350_32;
struct s_1404961a0_1;
struct s_140096f50_44;
struct s_140495cf0_0;
struct s_140496260_0;
struct s_140496580_0;
struct s_140496630_0;
struct s_1404976f0_0;
struct s_1404976f0_2;
struct s_1401decb0_36;
struct s_140040120_33;
struct s_140031a00_35;
struct s_1401decb0_36;
struct s_14049b240_1;
struct s_140150f90_33;
struct s_14049b2f0_0;
struct s_14001c6c0_32;

extern const uint8_t g_1462ffec0[];
extern uint32_t g_1468b9d60;
extern uint32_t g_146948670;
extern uint32_t g_146948674;
extern uint32_t g_146948678;
extern uint32_t g_146b16398;
extern uint32_t g_146b1639c;
extern uint32_t g_146b163a0;
extern uint32_t g_146b163a4;
extern uint32_t g_146b163a8;
extern uint32_t g_146b163ac;
extern uint32_t g_146b55c68;
extern uint32_t g_146b55c6c;
extern uint32_t g_146cd979c;
extern uint32_t g_146cd97a0;
extern uint32_t g_146cd97a4;
extern uint64_t g_14764b3e8;
extern uint8_t g_147659964[];
extern uint32_t g_147659968;
extern uint32_t g_14765996c;
extern uint8_t g_14765ee90[];
extern uint32_t g_14765f5c0;
extern uint32_t g_14765f5c4;
extern uint32_t g_14765f5c8;
extern uint32_t g_14765f5cc;
extern uint32_t g_147b97a84;
extern uint32_t g_147b97a94;
extern uint32_t g_147b97aa0;
extern uint32_t g_147b97aa8;
extern uint8_t g_147b97aac;
extern uint8_t g_147b97aad;
extern uint8_t g_147b98dd0[];
extern uint32_t g_147b98dd8;
extern uint32_t g_148617fe8;
extern v128_t g_148617ff0;
extern uint32_t g_148758724;
extern uint32_t g_148758728;
extern v128_t g_14876a0a0;
extern v128_t g_14876a0b0;
extern uint32_t g_14876a0c0;
extern uint32_t g_14876a0c4;
extern uint8_t g_1489681f3;
extern v128_t g_149aa53e0;
extern v128_t g_149aa53f0;
extern v128_t g_149aa5400;
extern uint8_t g_149aa5420[];
extern uint32_t g_149aa5424;
extern uint32_t g_149aa5428;
extern uint32_t g_149aa542c;
extern uint8_t g_149aa5430[];
extern uint32_t g_149aa5434;
extern uint8_t g_149aa5439;
extern uint32_t g_149aa543c;
extern uint8_t g_149aa5440;
extern uint8_t g_149aa5441;
extern uint8_t g_149aa5442;
extern uint32_t g_149aacac0;
extern uint8_t g_149aacad0[];
extern uint32_t g_149aacaf4;
extern uint8_t g_149aacb40[];
extern uint8_t g_149aacb50[];
extern uint8_t g_149aacb54[];
extern uint8_t g_149aacb58[];
extern uint8_t g_149aacb5c[];
extern uint8_t g_149aacb60[];
extern uint8_t g_149aacb61[];
extern uint8_t g_149aacb62[];
extern v128_t g_149aacb70;
extern v128_t g_149aacba0;
extern v128_t g_149aacbd0;
extern v128_t g_149aacc00;
extern v128_t g_149aacc30;
extern v128_t g_149aacc60;
extern v128_t g_149aacc90;
extern v128_t g_149aaccc0;
extern v128_t g_149aaccf0;
extern v128_t g_149aacd20;
extern v128_t g_149aacd50;
extern v128_t g_149aacd80;
extern v128_t g_149aacdb0;
extern v128_t g_149aacde0;
extern v128_t g_149aace10;
extern v128_t g_149aace40;
extern v128_t g_149aace70;
extern v128_t g_149aacea0;
extern v128_t g_149aaced0;
extern v128_t g_149aacf00;
extern v128_t g_149aacf30;
extern v128_t g_149aacf60;
extern v128_t g_149aacf90;
extern v128_t g_149aacfc0;
extern v128_t g_149aacff0;
extern v128_t g_149aad020;
extern v128_t g_149aad050;
extern v128_t g_149aad080;
extern v128_t g_149aad0b0;
extern v128_t g_149aad0e0;
extern v128_t g_149aad110;
extern v128_t g_149aad140;
extern v128_t g_149aad170;
extern v128_t g_149aad1a0;
extern v128_t g_149aad1d0;
extern v128_t g_149aad200;
extern v128_t g_149aad230;
extern v128_t g_149aad260;
extern v128_t g_149aad290;
extern v128_t g_149aad2c0;
extern v128_t g_149aad2f0;
extern v128_t g_149aad320;
extern v128_t g_149aad350;
extern v128_t g_149aad380;
extern v128_t g_149aad3b0;
extern v128_t g_149aad3e0;
extern v128_t g_149aad410;
extern v128_t g_149aad440;
extern v128_t g_149aad470;
extern v128_t g_149aad4a0;
extern v128_t g_149aad4d0;
extern v128_t g_149aad500;
extern v128_t g_149aad530;
extern v128_t g_149aad560;
extern v128_t g_149aad590;
extern v128_t g_149aad5c0;
extern v128_t g_149aad5f0;
extern v128_t g_149aad620;
extern v128_t g_149aad650;
extern v128_t g_149aad680;
extern v128_t g_149aad6b0;
extern v128_t g_149aad6e0;
extern v128_t g_149aad710;
extern uint32_t g_149aad740;
extern uint32_t g_149aad750;
extern uint64_t g_149aae3e0;
extern uint16_t g_149aae588;
extern uint32_t g_149e5813c;
extern uint64_t g_149f148d8;
extern uint32_t g_14a9450e0;
extern uint32_t g_14a9450e4;
extern uint32_t g_14a9450e8;
extern uint8_t g_14aaec154;
extern uint8_t g_14ab3cdca;
extern uint8_t g_14ab468c0[];
extern uint64_t g_14ab46930;
extern uint64_t g_14ab46968;
extern uint8_t g_14ab47db0[];
extern uint32_t g_14ab47eb0;
extern uint8_t g_14ab47f38[];
extern uint64_t g_14ab47f40;
extern uint8_t g_14ab47f48[];
extern uint16_t g_14ab47f4a;
extern uint8_t g_14ab47f50;
extern uint8_t g_14ab47f58;
extern uint8_t g_14ab47f59;
extern uint32_t g_14ab47f80;
extern uint8_t g_14ab47f84[];
extern uint8_t g_14ab47f8c[];
extern uint64_t g_14ab48108;
extern uint32_t g_14ab48110;
extern uint32_t g_14ab48d28;
extern uint64_t g_14ab48d30;
extern uint8_t g_14ab48d4c[];
extern uint8_t g_14ab48d74[];
extern uint8_t g_14ab48d78[];
extern uint8_t g_14ab48d88[];
extern uint32_t g_14ab48d90;
extern v128_t g_14ab48d94;
extern uint32_t g_14ab48d9c;
extern v128_t g_14ab48da0;
extern uint64_t g_14ab48da8;
extern uint32_t g_14ab48db0;
extern uint32_t g_14ab4951c;
extern uint32_t g_14ab49520;
extern uint32_t g_14ab49778;
extern uint32_t g_14ab49918;
extern uint32_t g_14ab4991c;
extern uint32_t g_14ab499a8;
extern uint32_t g_14ab499b0;
extern uint32_t g_14ab499b4;
extern uint32_t g_14ab499fc;
extern uint8_t g_14ab49f04[];
extern v128_t g_14ab49f08;
extern uint32_t g_14ab49f0c;
extern uint32_t g_14ab49f10;
extern uint32_t g_14ab49f24;
extern uint32_t g_14ab49f28;
extern uint32_t g_14ab49f3c;
extern uint32_t g_14ab4a018;
extern uint32_t g_14ab4a17c;
extern uint8_t g_14ab4a1b0[];
extern uint32_t g_14ab4a1b4;
extern uint8_t g_14ab4a1b8[];
extern uint32_t g_14ab4a1bc;
extern uint32_t g_14ab4a204;
extern uint8_t g_14ab4a20c[];
extern uint8_t g_14ab4a210[];
extern uint32_t g_14ab4a214;
extern uint32_t g_14ab4a218;
extern uint8_t g_14ab4a21c[];
extern uint32_t g_14ab4a220;
extern uint8_t g_14ab4a224[];
extern uint32_t g_14ab4a228;
extern v256_t g_14ab4a22c;
extern uint8_t g_14ab4a24c[];
extern uint8_t g_14ab4a26c[];
extern uint32_t g_14ab4a280;
extern v256_t g_14ab4a284;
extern v256_t g_14ab4a2a4;
extern v256_t g_14ab4a2c4;
extern v256_t g_14ab4a2e4;
extern uint32_t g_14ab4a330;
extern v128_t g_14ab4a350;
extern v128_t g_14ab4a360;
extern v128_t g_14ab4a370;
extern uint32_t g_14ab4a378;
extern v128_t g_14ab4a380;
extern uint32_t g_14ab4a390;
extern uint32_t g_14ab4a394;
extern uint32_t g_14ab4a398;
extern uint32_t g_14ab4a39c;
extern uint32_t g_14ab4a3a0;
extern uint32_t g_14ab4a3a4;
extern uint8_t g_14ab4a3a8[];
extern uint32_t g_14ab4a3ac;
extern uint32_t g_14ab4a3b0;
extern uint32_t g_14ab4a3b4;
extern uint64_t g_14ab4a3b8;
extern uint32_t g_14ab4a3c0;
extern v128_t g_14ab4a3d0;
extern uint32_t g_14ab4a3e0;
extern uint8_t g_14ab4a3e4;
extern uint32_t g_14ab4a3e8;
extern uint32_t g_14ab4bac4;
extern uint8_t g_14ab4bb00;
extern uint8_t g_14ab4bb04[];
extern uint32_t g_14ab4bb08;
extern uint32_t g_14ab4bb0c;
extern uint8_t g_14ab4bb10[];
extern uint32_t g_14ab4bb14;
extern uint8_t g_14ab4bb18;
extern uint8_t g_14ab4bb38[];
extern uint32_t g_14ab4bb3c;
extern uint32_t g_14ab4bb40;
extern uint32_t g_14ab4bb44;
extern uint32_t g_14ab4bb48;
extern uint8_t g_14ab4bb4c[];
extern uint32_t g_14ab4bb50;
extern uint64_t g_14ab4bb58;
extern uint8_t g_14ab4bb60[];
extern uint8_t g_14ab4bc60[];
extern uint8_t g_14ab4bd64[];
extern uint32_t g_14ab4bd68;
extern uint8_t g_14ab4bd6c;
extern uint8_t g_14ab4bd80[];
extern uint32_t g_14ab4bd84;
extern uint64_t g_14ab4bd88;
extern uint8_t g_14ab4bde0[];
extern uint32_t g_14ab4bde4;
extern uint32_t g_14ab4bde8;
extern uint32_t g_14ab4bdec;
extern uint32_t g_14ab4bdf0;
extern uint32_t g_14ab4bdf4;
extern uint32_t g_14ab4bdf8;
extern uint32_t g_14ab4bdfc;
extern uint8_t g_14ab4be00[];
extern uint32_t g_14ab4be04;
extern uint32_t g_14ab4be10;
extern uint32_t g_14ab4be14;
extern uint8_t g_14ab4be18;
extern uint8_t g_14ab4be24[];
extern uint32_t g_14ab4be28;
extern uint32_t g_14ab4be30;
extern uint32_t g_14ab4be34;
extern uint32_t g_14ab4be38;
extern uint32_t g_14ab4be3c;
extern uint32_t g_14ab4be40;
extern uint32_t g_14ab4be44;
extern uint32_t g_14ab4be48;
extern uint32_t g_14ab4be4c;
extern uint32_t g_14ab4be50;
extern uint32_t g_14ab4be54;
extern uint32_t g_14ab4be58;
extern uint32_t g_14ab4be5c;
extern uint32_t g_14ab4be60;
extern uint8_t g_14ab4be64[];
extern uint8_t g_14ab4be68[];
extern uint32_t g_14ab4be6c;
extern uint32_t g_14ab4be70;
extern uint32_t g_14ab4be78;
extern uint8_t g_14ab5cdb2;
extern uint64_t g_14ab76268;
extern uint8_t g_14ab76270[];
extern uint8_t g_14ab76778;

void sub_140494cd0(void);
void *sub_140494d20(struct s_140494d20_0 *a1, uint64_t a2);
void sub_140494db0(void);
void sub_140494ea0(void);
int8_t sub_140494fe0(void *a1, uint32_t a2);
void sub_140495020(void);
void sub_140495030(void *a1, uint32_t a2, uint32_t a3, void *a4);
void sub_140495060(struct s_140495060_0 *a1, uint32_t a2, void *a3, uint8_t a4);
void sub_1404952e0(struct s_1404952e0_0 *a1);
struct s_140495340_0 *sub_140495340(struct s_140495340_0 *a1);
void sub_140495420(void *a1, uint32_t a2, uint32_t a3, uint32_t a4);
void sub_140495580(void *a1, void *a2, void *a3);
float sub_140495660(int32_t a1, int32_t a2, uint64_t a3, uint32_t a4, uint32_t a5);
float sub_140495720(void *a1, void *a2, uint128_t a3);
void sub_140495890(void *a1, void *a2, void *a3);
void sub_140495970(void *a1, void *a2, void *a3);
void sub_140495a90(void);
float sub_140495c30(struct s_140495c30_0 *a1);
uint128_t sub_140495cf0(struct s_140495cf0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);
uint64_t sub_140495de0(struct s_140495de0_0 *a1, uint32_t a2, float a3, uint8_t a4);
void *sub_140496120(void *a1);
void sub_140496140(void *a1);
float sub_140496160(uint32_t a1);
void sub_1404961a0(uint64_t a1, struct s_1404961a0_1 *a2, struct s_1404961a0_2 *a3, uint32_t a4);
int32_t sub_1404961f0(struct s_1404961f0_0 *a1, uint32_t a2, uint32_t a3);
void sub_140496260(struct s_140496260_0 *a1, int32_t a2, float a3, uint32_t a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8);
int32_t sub_140496580(struct s_140496580_0 *a1);
uint128_t sub_140496630(struct s_140496630_0 *a1, uint32_t a2, uint128_t a3, void *a4, uint32_t a5, uint8_t a6);
float sub_140496960(void);
void sub_140496970(void);
void sub_140496bf0(void);
float sub_140496f90(void);
float sub_140496fa0(void);
float sub_140496fb0(void);
void sub_140496fc0(void);
void sub_140496ff0(void);
int32_t sub_140497020(void);
void sub_140497070(float a1);
void sub_1404970e0(void);
void sub_140497170(void);
float sub_140497270(void);
float sub_140497290(void);
void sub_1404972b0(void);
uint128_t sub_1404972d0(void);
void sub_1404974e0(uint8_t a1);
void sub_1404976f0(struct s_1404976f0_0 *a1, uint32_t a2, struct s_1404976f0_2 *a3);
void sub_140497aa0(void);
int8_t sub_140497ef0(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6);
void sub_140498110(void);
void sub_140498890(void);
int32_t sub_1404991b0(void);
void sub_140499200(void *a1);
void sub_140499250(void *a1, uint32_t a2);
void sub_140499290(uint32_t a1, uint32_t a2, float a3, void *a4, uint64_t a5);
void sub_140499380(struct s_14049a570_0 *a1, struct s_140499380_1 *a2, int32_t a3);
float sub_140499480(struct s_140499480_0 *a1, uint32_t a2);
void sub_1404994b0(int32_t a1, void *a2, uint32_t a3, void *a4, uint64_t a5);
void sub_1404994f0(uint128_t a1, uint128_t a2, uint128_t a3);
double sub_140499fc0(uint128_t a1, float a2);
float sub_140499fd0(void);
float sub_140499fe0(void);
float sub_140499ff0(void);
float sub_14049a000(void);
float sub_14049a010(void);
void sub_14049a020(void *a1);
int8_t sub_14049a030(void);
void sub_14049a0a0(void *a1, void *a2, void *a3, uint8_t a4, uint32_t a5, uint64_t a6, uint8_t a7, uint8_t a8);
void sub_14049a560(uint32_t a1, uint32_t a2);
void sub_14049a570(struct s_14049a570_0 *a1, struct s_14049a570_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6);
void sub_14049b240(uint64_t a1, struct s_14049b240_1 *a2, struct s_14049b240_2 *a3, uint32_t a4);
void sub_14049b270(uint32_t a1, uint64_t a2);
void sub_14049b2f0(struct s_14049b2f0_0 *a1, float a2, void *a3, uint8_t a4);
void sub_14049b3d0(uint32_t a1, struct s_14049b3f0_2 *a2);
void sub_14049b3f0(void *a1, uint32_t a2, struct s_14049b3f0_2 *a3);
void sub_14049b430(void);
void sub_14049b600(void *a1, void *a2, float a3, uint32_t a4);
void sub_14049b650(void);
void sub_14049b690(int32_t a1);

#ifdef __cplusplus
}
#endif
