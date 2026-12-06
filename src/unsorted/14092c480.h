#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14092c480_16 s_1401a8010_52
#define s_14092c480_32 s_140007340_32
#define s_14092c610_0 s_1405cb100_0
#define s_14092c740_0 s_14003eee0_32
#define s_14092c790_0 s_14004cb50_0
#define s_14092c860_0 s_14092c7e0_0

#define FD_SLOTS_class_1465b7af0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465b7af0_vtbl { FD_SLOTS_class_1465b7af0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b7af0_vtbl) == 72, "");
#define FD_FIELDS_class_1465b7af0 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_146645950 *f0x8_p; }; \
            uint8_t _pad_0x10[80]; \
            uint16_t f0x60_16; \
            uint8_t _pad_0x62[6]; \
            uint64_t f0x68_64;  \
            uint8_t _pad_0x70[112]; \
            uint16_t f0xe0_16; \
            uint8_t _pad_0xe2[6]; \
            uint64_t f0xe8_64;  \
            uint32_t f0xf0_32; \
            union { uint32_t f0xf4_32; float f0xf4_f32; }; \
            uint8_t f0xf8_8; \
            uint8_t f0xf9_8; \
            uint8_t f0xfa_8; \
            uint8_t f0xfb_8; \
            uint8_t _pad_0xfc[1]; \
            uint8_t f0xfd_8; \
            uint8_t f0xfe_8; \
            uint8_t f0xff_8; \
            uint8_t f0x100_8; \
            uint8_t f0x101_8; \
            uint8_t _pad_0x102[62]; \
            uint32_t f0x140_32; \
            uint8_t f0x144_8; \
            uint8_t _pad_0x145[59]; \
            union { uint32_t f0x180_32; float f0x180_f32; }; \
            uint8_t f0x184_8; \
            uint8_t _pad_0x185[43]; \
            uint16_t f0x1b0_16; \
            uint8_t _pad_0x1b2[6]; \
            uint64_t f0x1b8_64;  \
            uint16_t f0x1c0_16; \
            uint8_t _pad_0x1c2[6]; \
            uint64_t f0x1c8_64;  \
            uint16_t f0x1d0_16; \
            uint8_t _pad_0x1d2[6]; \
            uint64_t f0x1d8_64;  \
            uint64_t f0x1e0_64;  \
            uint64_t f0x1e8_64;  \
            uint64_t f0x1f0_64;  \
            uint64_t f0x1f8_64;  \
            uint64_t f0x200_64;  \
            uint8_t f0x208_8; \
            uint8_t f0x209_8; \
            uint8_t f0x20a_8; \
            uint8_t f0x20b_8; \
            uint8_t _pad_0x20c[4]; \
            uint64_t f0x210_64; \
            uint64_t f0x218_64;  \
            uint64_t f0x220_64; \
            uint64_t f0x228_64;  \
            uint64_t f0x230_64; \
            uint64_t f0x238_64;  \
            uint8_t _pad_0x240[16]; \
            uint64_t f0x250_64; \
            uint64_t f0x258_64; \
            uint32_t f0x260_32; \
            uint8_t f0x264_8; \
            uint8_t _pad_0x265[19]; \
            uint64_t f0x278_64; \
            uint64_t f0x280_64; \
            uint32_t f0x288_32; \
            uint8_t f0x28c_8; \
            uint8_t _pad_0x28d[19]; \
            uint64_t f0x2a0_64; \
            uint64_t f0x2a8_64; \
            uint32_t f0x2b0_32; \
            uint8_t f0x2b4_8; \
            uint8_t _pad_0x2b5[3]; \
            uint64_t f0x2b8_64; \
            union { uint32_t f0x2c0_32; float f0x2c0_f32; }; \
            union { uint32_t f0x2c4_32; float f0x2c4_f32; }; \
            union { uint32_t f0x2c8_32; float f0x2c8_f32; }; \
            union { uint32_t f0x2cc_32; float f0x2cc_f32; }; \
            union { uint32_t f0x2d0_32; float f0x2d0_f32; }; \
            union { uint32_t f0x2d4_32; float f0x2d4_f32; }; \
            union { uint32_t f0x2d8_32; float f0x2d8_f32; }; \
            union { uint32_t f0x2dc_32; float f0x2dc_f32; }; \
            union { uint32_t f0x2e0_32; float f0x2e0_f32; }; \
            union { uint32_t f0x2e4_32; float f0x2e4_f32; }; \
            union { uint32_t f0x2e8_32; float f0x2e8_f32; }; \
            union { uint32_t f0x2ec_32; float f0x2ec_f32; }; \
            uint32_t f0x2f0_32; \
            uint32_t f0x2f4_32; \
            uint32_t f0x2f8_32; \
            uint32_t f0x2fc_32; \
            uint32_t f0x300_32; \
            uint8_t _pad_0x304[4]; \
            uint32_t f0x308_32; \
            uint32_t f0x30c_32; \
            uint32_t f0x310_32; \
            uint32_t f0x314_32; \
            uint32_t f0x318_32; \
            uint32_t f0x31c_32; \
            uint32_t f0x320_32; \
            uint32_t f0x324_32; \
            uint32_t f0x328_32; \
            union { uint32_t f0x32c_32; float f0x32c_f32; }; \
            union { uint32_t f0x330_32; float f0x330_f32; }; \
            uint8_t _pad_0x334[4]; \
            uint8_t f0x338_8; \
            uint8_t f0x339_8; \
            uint8_t f0x33a_8; \
            uint8_t f0x33b_8; \
            uint8_t f0x33c_8; \
            uint8_t f0x33d_8; \
            uint8_t _pad_0x33e[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[598]; \
            uint16_t f0x25e_16; \
            uint8_t _pad1_0x260[204]; \
            uint64_t f0x32c_64; \
            uint8_t _pad1_0x334[4]; \
            uint16_t f0x338_16; \
        }; \
    };
struct class_1465b7af0 { union { struct class_1465b7af0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b7af0 
#ifdef __cplusplus
int32_t sub_14129f540(void *a2, struct s_14002fc40_0 *a3, uint8_t a4, uint64_t a5); int8_t vf5(); struct class_1465b7af0 * ctor(struct class_146645950 *a2); struct class_1465b7af0 * vf3(uint32_t a2); uint32_t sub_14129f000(); uint64_t sub_14129ebd0(struct s_1400016d0_33 *a2, struct s_140082570_33 *a3); void sub_14129e8b0(); void sub_14129e990(uint8_t a2, uint32_t a3); void sub_14129ea80(); void sub_14129ed60(); void sub_14129f780(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint32_t a4); void sub_14129f9f0(void *a2); void sub_14421dbe0(struct s_14129d560_40 *a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7); void sub_14421e250(uint32_t a2, uint8_t a3); void sub_14421e2b0(); void sub_14574b9c0(); void sub_14574ba60(struct s_1400016d0_33 *a2, struct s_14002fc40_0 *a3, int32_t a4, uint8_t a5); void sub_14574ba60(struct s_1400016d0_33 *a2, struct s_14002fc40_0 *a3, int32_t a4, uint8_t a5, uint64_t x1); void sub_14574bd20(struct s_1400016d0_33 *a2, void *a3, void *a4, uint8_t a5); void sub_14574c4c0(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, void *a4); void sub_14574c660(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, void *a4); void sub_14574c820(); void sub_145a43310(struct s_14129d560_40 *a2, void *a3, void *a4, uint64_t a5); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b7af0) == 832, "");
struct s_14092c570_0 {
    uint8_t _pad_0x0[2936];
    uint64_t f0xb78_64;
    uint8_t _pad_0xb80[8];
    uint8_t f0xb88_8;
    uint8_t f0xb89_8;
    uint8_t f0xb8a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092c570_0) == 2955, "");
struct s_14092c7e0_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092c7e0_0) == 40, "");
struct s_14092c8f0_0 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092c8f0_0) == 72, "");
struct s_14092c9b0_0 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[4];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[4];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[4];
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092c9b0_0) == 120, "");
struct s_14092cab0_0 {
    uint8_t _pad_0x0[388];
    uint32_t f0x184_32;
    uint64_t f0x188_64;
    uint8_t _pad_0x190[4];
    uint32_t f0x194_32;
    uint64_t f0x198_64;
    uint8_t _pad_0x1a0[4];
    uint32_t f0x1a4_32;
    uint64_t f0x1a8_64;
    uint8_t _pad_0x1b0[4];
    uint32_t f0x1b4_32;
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092cab0_0) == 448, "");
struct s_14092cbb0_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[552];
    uint8_t f0x270_8;
    uint8_t f0x271_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092cbb0_0) == 626, "");
struct s_14092ccb0_0 {
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[4];
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[4];
    uint32_t f0xb4_32;
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[4];
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092ccb0_0) == 208, "");
struct s_14092cdc0_0 {
    uint8_t _pad_0x0[4660];
    uint32_t f0x1234_32;
    uint64_t f0x1238_64;
    uint8_t _pad_0x1240[20];
    uint32_t f0x1254_32;
    uint64_t f0x1258_64;
    uint8_t _pad_0x1260[4];
    uint32_t f0x1264_32;
    uint64_t f0x1268_64;
    uint8_t _pad_0x1270[4];
    uint32_t f0x1274_32;
    uint64_t f0x1278_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092cdc0_0) == 4736, "");
struct s_14092cee0_0 {
    uint8_t _pad_0x0[140];
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
    uint8_t _pad_0x98[4];
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[20];
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[44];
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[44];
    uint32_t f0x11c_32;
    uint8_t _pad_0x120[44];
    uint32_t f0x14c_32;
    uint8_t _pad_0x150[40];
    uint64_t f0x178_64;
    uint8_t _pad_0x180[68];
    uint8_t f0x1c4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092cee0_0) == 453, "");
struct s_14092d210_0 {
    uint8_t _pad_0x0[172];
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[4];
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[4];
    uint32_t f0xcc_32;
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[4];
    uint32_t f0xdc_32;
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[4];
    uint32_t f0xec_32;
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[4];
    uint32_t f0xfc_32;
    uint64_t f0x100_64;
    uint8_t _pad_0x108[4];
    uint32_t f0x10c_32;
    uint64_t f0x110_64;
    uint8_t _pad_0x118[4];
    uint32_t f0x11c_32;
    uint64_t f0x120_64;
    uint8_t _pad_0x128[4];
    uint32_t f0x12c_32;
    uint64_t f0x130_64;
    uint8_t _pad_0x138[4];
    uint32_t f0x13c_32;
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092d210_0) == 328, "");
#define s_14092c560_0 class_1466e1910

struct class_1465b6020;
struct class_1465b60b0;
struct class_1465b7af0;
struct class_1465b7b40;
struct s_1401a8010_52;
#define s_14092c560_0 class_1466e1910
struct class_1466e1910;
struct s_1405cb100_0;
struct s_14003eee0_32;
struct s_14004cb50_0;
struct s_14092c7e0_0;
struct s_14092c7e0_0;
struct s_14092c8f0_0;
struct s_14092c9b0_0;
struct s_14092cab0_0;
struct s_14092cbb0_0;
struct s_14092ccb0_0;
struct s_14092cdc0_0;
struct s_14092cee0_0;
struct s_14092d210_0;

extern uint64_t g_14a9582f8;
extern uint64_t g_14a958318;
extern uint8_t g_14a958338[];
extern uint32_t g_14a95833c;
extern uint64_t g_14a958340;
extern uint32_t g_14a95834c;

uint64_t sub_14092c520(struct s_14092c560_0 *a1);
uint64_t sub_14092c530(struct s_14092c560_0 *a1);
void sub_14092c560(struct s_14092c560_0 *a1);
void sub_14092c570(struct class_1465b6020 *a1);
void class_1465b7b40__vf7(struct class_1465b7b40 *self);
void class_1465b7af0__vf7(struct class_1465b7af0 *self);
void sub_14092c610(struct s_14092c610_0 *a1);
void sub_14092c6a0(void *a1);
void sub_14092c740(struct s_14092c740_0 *a1);
void sub_14092c790(struct s_14092c790_0 *a1);
void sub_14092c7e0(struct s_14092c7e0_0 *a1);
void sub_14092c860(struct s_14092c860_0 *a1);
void sub_14092c8f0(struct s_14092c8f0_0 *a1);
void sub_14092c9b0(struct s_14092c9b0_0 *a1);
uint64_t sub_14092ca80(uint64_t a1, uint32_t a2);
void sub_14092cab0(struct s_14092cab0_0 *a1);
void sub_14092cbb0(struct s_14092cbb0_0 *a1);
void sub_14092ccb0(struct s_14092ccb0_0 *a1);
uint64_t sub_14092cdc0(struct s_14092cdc0_0 *a1);
void sub_14092cee0(struct s_14092cee0_0 *a1);
uint64_t sub_14092d030(void);
void sub_14092d210(struct s_14092d210_0 *a1);

#ifdef __cplusplus
}
#endif
