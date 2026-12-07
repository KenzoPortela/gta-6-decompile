#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406e8bd0_32 s_1400016d0_33
#define s_1406e80b0_33 s_1403d9640_32
#define s_1406e81b0_33 s_14005d3e0_34
#define s_1406e8290_32 s_1400f3720_51
#define s_1406e83c0_32 s_140064f50_34
#define s_1406e8410_33 s_14000b830_32
#define s_1406e8550_33 s_1400c0460_34
#define s_1406e8550_34 s_14000bb80_33
#define s_1406e8550_35 s_1401037d0_1
#define s_1406e8a40_32 s_1400f3720_51
#define s_1406e8bd0_0 s_140001440_32
#define s_1406e8bd0_36 s_140564150_39
#define s_1406e8cd0_33 s_1405e3870_32
#define s_1406e8df0_2 s_140005030_32
#define s_1406e8df0_32 s_140001550_32
#define s_1406e8df0_34 s_140003a10_33
#define s_1406e8df0_35 s_140003a10_33
#define s_1406e8df0_36 s_14000bb80_33
#define s_1406e8df0_37 s_140014c20_0
#define s_1406e8df0_38 s_14000b5b0_33
#define s_1406e8df0_39 s_1400027a0_34
#define s_1406e8df0_40 s_140003340_34
#define s_1406e8df0_42 s_14003aff0_32

#define FD_SLOTS_class_1463032f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463032f0_vtbl { FD_SLOTS_class_1463032f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463032f0_vtbl) == 40, "");
#define FD_FIELDS_class_1463032f0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[28]; \
            union { uint32_t f0x30_32; float f0x30_f32; }; \
            uint8_t _pad_0x34[16]; \
            uint32_t f0x44_32; \
            uint16_t f0x48_16; \
            uint8_t _pad_0x4a[6]; \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint64_t f0x58_64; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[4]; \
            uint64_t f0x68_64; \
            uint8_t _pad_0x70[2]; \
            uint8_t f0x72_8; \
            uint8_t _pad_0x73[5]; \
            union { uint32_t f0x78_32; float f0x78_f32; }; \
            uint8_t _pad_0x7c[20]; \
            union { uint32_t f0x90_32; float f0x90_f32; }; \
            union { uint32_t f0x94_32; float f0x94_f32; }; \
            union { uint32_t f0x98_32; float f0x98_f32; }; \
            union { uint32_t f0x9c_32; float f0x9c_f32; }; \
            union { uint32_t f0xa0_32; float f0xa0_f32; }; \
            union { uint32_t f0xa4_32; float f0xa4_f32; }; \
            union { uint32_t f0xa8_32; float f0xa8_f32; }; \
            union { uint32_t f0xac_32; float f0xac_f32; }; \
            uint8_t f0xb0_8; \
            uint8_t _pad_0xb1[3]; \
            uint32_t f0xb4_32; \
            union { uint32_t f0xb8_32; float f0xb8_f32; }; \
            uint8_t f0xbc_8; \
            uint8_t _pad_0xbd[3]; \
            uint64_t f0xc0_64; \
            uint8_t f0xc8_8; \
            uint8_t f0xc9_8; \
            uint8_t _pad_0xca[2]; \
            uint32_t f0xcc_32; \
            uint32_t f0xd0_32; \
            uint32_t f0xd4_32; \
            uint32_t f0xd8_32; \
            uint8_t _pad_0xdc[12]; \
            union { uint32_t f0xe8_32; float f0xe8_f32; }; \
            uint8_t _pad_0xec[12]; \
            uint32_t f0xf8_32; \
            uint8_t f0xfc_8; \
            uint8_t _pad_0xfd[3]; \
            uint32_t f0x100_32; \
            uint32_t f0x104_32; \
            uint8_t f0x108_8; \
            uint8_t _pad_0x109[7]; \
            uint64_t f0x110_64;  \
            uint32_t f0x118_32; \
            uint32_t f0x11c_32; \
            uint8_t f0x120_8; \
            uint8_t f0x121_8; \
            uint8_t f0x122_8; \
            uint8_t _pad_0x123[1]; \
            uint8_t f0x124_8; \
            uint8_t _pad_0x125[3]; \
            uint64_t f0x128_64; \
            uint32_t f0x130_32; \
            uint8_t _pad_0x134[12]; \
            uint32_t f0x140_32; \
            uint8_t _pad_0x144[16]; \
            union { uint32_t f0x154_32; float f0x154_f32; }; \
            uint64_t f0x158_64; \
            uint8_t _pad_0x160[12]; \
            union { uint32_t f0x16c_32; float f0x16c_f32; }; \
            uint64_t f0x170_64; \
            union { uint32_t f0x178_32; float f0x178_f32; }; \
            uint64_t f0x17c_64; \
            union { uint32_t f0x184_32; float f0x184_f32; }; \
            uint64_t f0x188_64; \
            uint8_t _pad_0x190[72]; \
            uint8_t f0x1d8_8; \
            uint8_t _pad_0x1d9[7]; \
            uint64_t f0x1e0_64; \
            uint32_t f0x1e8_32; \
            uint8_t _pad_0x1ec[12]; \
            uint32_t f0x1f8_32; \
            uint8_t _pad_0x1fc[16]; \
            union { uint32_t f0x20c_32; float f0x20c_f32; }; \
            uint64_t f0x210_64; \
            uint8_t _pad_0x218[12]; \
            union { uint32_t f0x224_32; float f0x224_f32; }; \
            uint64_t f0x228_64; \
            union { uint32_t f0x230_32; float f0x230_f32; }; \
            uint64_t f0x234_64; \
            union { uint32_t f0x23c_32; float f0x23c_f32; }; \
            uint64_t f0x240_64; \
            uint8_t _pad_0x248[72]; \
            uint8_t f0x290_8; \
            uint8_t _pad_0x291[7]; \
            union { uint32_t f0x298_32; float f0x298_f32; }; \
            uint32_t f0x29c_32; \
            union { uint32_t f0x2a0_32; float f0x2a0_f32; }; \
            uint32_t f0x2a4_32; \
            uint32_t f0x2a8_32; \
            uint32_t f0x2ac_32; \
            uint8_t _pad_0x2b0[32]; \
            uint32_t f0x2d0_32; \
            uint8_t _pad_0x2d4[28]; \
            uint32_t f0x2f0_32; \
            uint64_t f0x2f4_64; \
            uint8_t _pad_0x2fc[20]; \
            uint32_t f0x310_32; \
            uint64_t f0x314_64; \
            uint8_t _pad_0x31c[4]; \
            uint64_t f0x320_64;  \
            uint64_t f0x328_64;  \
            uint8_t _pad_0x330[16]; \
            uint32_t f0x340_32; \
            uint8_t _pad_0x344[4]; \
            uint8_t f0x348_8; \
            uint8_t f0x349_8; \
            uint8_t f0x34a_8; \
            uint8_t _pad_0x34b[1]; \
            uint8_t f0x34c_8; \
            uint8_t _pad_0x34d[3]; \
            uint32_t f0x350_32; \
            uint8_t f0x354_8; \
            uint8_t _pad_0x355[3]; \
            uint32_t f0x358_32; \
            uint8_t _pad_0x35c[4]; \
            uint64_t f0x360_64; \
            uint8_t f0x368_8; \
            uint8_t f0x369_8; \
            uint8_t f0x36a_8; \
            uint8_t f0x36b_8; \
            uint8_t f0x36c_8; \
            uint8_t _pad_0x36d[3]; \
            union { uint32_t f0x370_32; float f0x370_f32; }; \
            union { uint32_t f0x374_32; float f0x374_f32; }; \
            uint32_t f0x378_32; \
            uint8_t _pad_0x37c[4]; \
            uint32_t f0x380_32; \
            union { uint32_t f0x384_32; float f0x384_f32; }; \
            uint64_t f0x388_64; \
            uint8_t f0x390_8; \
            uint8_t _pad_0x391[3]; \
            union { uint32_t f0x394_32; float f0x394_f32; }; \
            union { uint32_t f0x398_32; float f0x398_f32; }; \
            union { uint32_t f0x39c_32; float f0x39c_f32; }; \
            union { uint32_t f0x3a0_32; float f0x3a0_f32; }; \
            union { uint32_t f0x3a4_32; float f0x3a4_f32; }; \
            union { uint32_t f0x3a8_32; float f0x3a8_f32; }; \
            union { uint32_t f0x3ac_32; float f0x3ac_f32; }; \
            union { uint32_t f0x3b0_32; float f0x3b0_f32; }; \
            union { uint32_t f0x3b4_32; float f0x3b4_f32; }; \
            uint8_t f0x3b8_8; \
            uint8_t _pad_0x3b9[1]; \
            uint8_t f0x3ba_8; \
            uint8_t f0x3bb_8; \
            uint16_t f0x3bc_16; \
            uint8_t _pad_0x3be[2]; \
            union { uint32_t f0x3c0_32; float f0x3c0_f32; }; \
            uint8_t _pad_0x3c4[1]; \
            uint8_t f0x3c5_8; \
            uint8_t f0x3c6_8; \
            uint8_t f0x3c7_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[65]; \
            uint8_t f0x49_8; \
            uint8_t _pad1_0x4a[23]; \
            uint8_t f0x61_8; \
            uint8_t _pad1_0x62[13]; \
            uint32_t f0x6f_32; \
            uint8_t _pad1_0x73[65]; \
            uint64_t f0xb4_64; \
            uint8_t _pad1_0xbc[8]; \
            union { uint32_t f0xc4_32; float f0xc4_f32; }; \
            uint8_t _pad1_0xc8[80]; \
            uint64_t f0x118_64; \
            uint8_t _pad1_0x120[552]; \
            uint16_t f0x348_16; \
            uint8_t _pad1_0x34a[31]; \
            uint32_t f0x369_32; \
            uint8_t _pad1_0x36d[11]; \
            uint64_t f0x378_64; \
            uint8_t _pad1_0x380[20]; \
            uint64_t f0x394_64; \
            uint8_t _pad1_0x39c[20]; \
            uint64_t f0x3b0_64; \
            uint16_t f0x3b8_16; \
            uint8_t _pad1_0x3ba[11]; \
            uint16_t f0x3c5_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[276]; \
            uint64_t f0x11c_64; \
        }; \
    };
struct class_1463032f0 { union { struct class_1463032f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463032f0 
#ifdef __cplusplus
struct class_1463032f0 * ctor(); struct class_1463032f0 * vf0(uint32_t a2); uint64_t vf1(); uint64_t vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463032f0) == 968, "");
struct s_1406e80b0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e80b0_32) == 76, "");
struct s_1406e81b0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint32_t f0x10_32;
            uint16_t f0x14_16;
            uint8_t f0x16_8;
            uint8_t f0x17_8;
            union { uint32_t f0x18_32; float f0x18_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint64_t f0x14_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e81b0_0) == 28, "");
struct s_1406e81b0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[87];
    uint16_t f0x88_16;
    uint8_t _pad_0x8a[6];
    uint8_t f0x90_8;
    uint8_t _pad_0x91[5];
    uint16_t f0x96_16;
    uint8_t _pad_0x98[4];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e81b0_1) == 160, "");
struct s_1406e81b0_32 {
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e81b0_32) == 336, "");
struct s_1406e8410_32 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t f0x48_8;
    uint8_t f0x49_8;
    uint16_t f0x4a_16;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e8410_32) == 88, "");
struct s_1406e8550_32 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[12];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[36];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e8550_32) == 104, "");
struct s_1406e8a40_33 {
    uint8_t _pad_0x0[56];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e8a40_33) == 76, "");
struct s_1406e8b00_32 {
    uint8_t _pad_0x0[84];
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e8b00_32) == 92, "");
struct s_1406e8bd0_33 {
    uint8_t _pad_0x0[186];
    uint8_t f0xba_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e8bd0_33) == 187, "");
struct s_1406e8bd0_34 {
    uint8_t _pad_0x0[48];
    uint16_t f0x30_16;
    uint8_t _pad_0x32[3];
    uint8_t f0x35_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e8bd0_34) == 54, "");
struct s_1406e8bd0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[72];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e8bd0_35) == 92, "");
struct s_1406e8cd0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[872];
            uint8_t f0x368_8;
            uint8_t _pad_0x369[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[872];
            uint32_t f0x368_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e8cd0_32) == 876, "");
struct s_1406e8cd0_34 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e8cd0_34) == 84, "");
struct s_1406e8df0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[72];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[2];
    uint8_t f0xee_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e8df0_0) == 239, "");
struct s_1406e8df0_33 {
    uint8_t _pad_0x0[101];
    uint8_t f0x65_8;
    uint8_t _pad_0x66[22];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[152];
    uint16_t f0x118_16;
    uint8_t _pad_0x11a[38];
    uint64_t f0x140_64;
    uint8_t _pad_0x148[28];
    uint32_t f0x164_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e8df0_33) == 360, "");
struct s_1406e8df0_41 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[36];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[291];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e8df0_41) == 344, "");
#define s_1406e80b0_0 class_1463032f0
#define s_1406e8160_0 class_1463032f0
#define s_1406e8290_0 class_1463032f0
#define s_1406e8410_0 class_1463032f0
#define s_1406e8550_0 class_1463032f0
#define s_1406e8b00_0 class_1463032f0

#define s_1406e80b0_0 class_1463032f0
struct class_1463032f0;
#define s_1406e8160_0 class_1463032f0
struct class_1463032f0;
struct s_1406e81b0_0;
struct s_1406e81b0_1;
#define s_1406e8290_0 class_1463032f0
struct class_1463032f0;
#define s_1406e8410_0 class_1463032f0
struct class_1463032f0;
#define s_1406e8550_0 class_1463032f0
struct class_1463032f0;
#define s_1406e8b00_0 class_1463032f0
struct class_1463032f0;
struct s_140001440_32;
struct s_1406e8df0_0;
struct s_140005030_32;

extern uint32_t g_14694b0b4;
extern uint32_t g_147bb9640;
extern uint32_t g_147bb9644;
extern uint32_t g_149271d1c;
extern uint64_t g_149271d20;
extern uint32_t g_149271d2c;
extern uint64_t g_149271d30;
extern uint32_t g_149271d3c;
extern uint64_t g_149271d40;
extern uint32_t g_14ab49f14;
extern uint64_t g_14ab772c8;

uint64_t sub_1406e80b0(struct s_1406e80b0_0 *a1);
void sub_1406e8160(struct s_1406e8160_0 *a1);
void sub_1406e81b0(struct s_1406e81b0_0 *a1, struct s_1406e81b0_1 *a2, uint32_t a3, uint32_t a4);
void sub_1406e8290(struct s_1406e8290_0 *a1);
float sub_1406e83c0(uint64_t a1);
void sub_1406e8410(struct s_1406e8410_0 *a1, uint64_t a2);
void sub_1406e8550(struct s_1406e8550_0 *a1, uint128_t a2, uint128_t a3, uint8_t a4);
void sub_1406e8a40(uint64_t a1);
void sub_1406e8b00(struct s_1406e8b00_0 *a1, float a2, uint8_t a3);
uint64_t sub_1406e8bd0(struct s_1406e8bd0_0 *a1);
float sub_1406e8cd0(uint64_t a1);
void sub_1406e8df0(struct s_1406e8df0_0 *a1, uint64_t a2, struct s_1406e8df0_2 *a3);

#ifdef __cplusplus
}
#endif
