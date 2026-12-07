#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#define s_140321b20_0 s_140321750_0
#define s_140321750_34 s_1402018a0_1
#define s_140321750_35 s_140003730_35
#define s_140321750_36 s_140001000_32
#define s_140321750_37 s_14000e2a0_37
#define s_140321a00_32 s_140050480_35

#define FD_SLOTS_class_1463fc300 FD_SLOTS_class_1463fbe50
struct class_1463fc300_vtbl { FD_SLOTS_class_1463fc300 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fc300_vtbl) == 1088, "");
#define FD_FIELDS_class_1463fc300 FD_FIELDS_class_1463fbe50 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0xb78_8; \
            uint8_t _pad_0xb79[3]; \
            uint32_t f0xb7c_32; \
            uint32_t f0xb80_32; \
            uint8_t _pad_0xb84[4]; \
            uint64_t f0xb88_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xb78[4]; \
            uint64_t f0xb7c_64; \
        }; \
    };
struct class_1463fc300 {
    union {
        struct __attribute__((packed)) { union { struct class_1463fc300_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463fc300 };
        struct __attribute__((packed)) { uint8_t _at_class_1465304f0_base[416]; struct class_1465304f0 class_1465304f0_base; };
    };
#ifdef __cplusplus
int32_t sub_1433c0ef0(); int32_t vf109(); int32_t vf117(); int32_t vf118(uint32_t a2, uint32_t a3); int32_t vf19(uint128_t a2); int32_t vf20(); int32_t vf21(); int32_t vf27(uint64_t a2, uint32_t a3); int32_t vf28(); int32_t vf29(); int32_t vf65(struct s_140001440_32 *a2); int32_t vf83(struct s_1400016d0_33 *a2, uint64_t a3); int8_t vf121(); int8_t vf134(float a2, uint8_t a3, uint8_t a4); int8_t vf7(); int8_t vf74(); int8_t vf75(struct s_1411b4a70_33 *a2, struct s_1400016d0_33 *a3, uint8_t a4); int8_t vf80(); int8_t vf81(uint64_t a2, struct s_14006a130_0 *a3); struct class_1463fc300 * ctor(uint32_t a2, uint64_t a3, struct s_140090fb0_0 *a4, uint64_t a5, uint32_t a6, uint64_t a7); struct class_1463fc300 * ctor_2(struct class_1463fc300 *a2); struct class_1463fc300 * deleting_dtor(uint32_t a2); struct class_1463fc300 * vf4(); uint64_t vf132(); uint64_t vf132(uint64_t x1); uint64_t vf30(); uint64_t vf32(uint32_t a2, struct s_14006aff0_33 *a3, struct s_14006aff0_33 *a4); uint64_t vf35(); uint64_t vf87(); void * vf61(); void * vf82(void *a2); void vf119(uint32_t a2); void vf126(); void vf128(); void vf135(struct s_140090fb0_0 *a2); void vf31(); void vf33(uint32_t a2, struct s_140f10540_0 *a3); void vf41(); void vf73(uint8_t a2); void vf94(); void vf95();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463fc300) == 3096, "");
struct s_140321750_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint8_t _pad_0x30[56];
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[84];
            uint8_t f0xc0_8;
            uint8_t _pad_0xc1[4];
            uint8_t f0xc5_8;
            uint8_t f0xc6_8;
            uint8_t _pad_0xc7[1];
            uint16_t f0xc8_16;
            uint8_t f0xca_8;
            uint8_t _pad_0xcb[5];
            uint32_t f0xd0_32;
            union { uint32_t f0xd4_32; float f0xd4_f32; };
            union { uint32_t f0xd8_32; float f0xd8_f32; };
            uint8_t f0xdc_8;
            uint8_t _pad_0xdd[51];
            uint16_t f0x110_16;
            uint8_t _pad_0x112[6];
            uint32_t f0x118_32;
            uint8_t _pad_0x11c[12];
            uint16_t f0x128_16;
            uint8_t _pad_0x12a[62];
            uint64_t f0x168_64;
            uint8_t _pad_0x170[32];
            uint32_t f0x190_32;
            uint8_t _pad_0x194[8];
            uint8_t f0x19c_8;
            uint8_t _pad_0x19d[3];
            uint32_t f0x1a0_32;
            uint8_t _pad_0x1a4[28];
            uint32_t f0x1c0_32;
            uint32_t f0x1c4_32;
            uint32_t f0x1c8_32;
            uint8_t _pad_0x1cc[20];
            uint32_t f0x1e0_32;
            union { uint32_t f0x1e4_32; float f0x1e4_f32; };
            uint8_t _pad_0x1e8[9];
            uint8_t f0x1f1_8;
            uint8_t _pad_0x1f2[2];
            uint32_t f0x1f4_32;
            union { uint32_t f0x1f8_32; float f0x1f8_f32; };
            union { uint32_t f0x1fc_32; float f0x1fc_f32; };
            uint32_t f0x200_32;
            uint8_t _pad_0x204[9];
            uint64_t f0x20d_64;
            uint8_t _pad_0x215[19];
            uint32_t f0x228_32;
            uint8_t _pad_0x22c[4];
            uint64_t f0x230_64;
            uint32_t f0x238_32;
            uint8_t _pad_0x23c[33];
            uint64_t f0x25d_64;
            uint8_t _pad_0x265[19];
            uint32_t f0x278_32;
            uint8_t _pad_0x27c[4];
            uint64_t f0x280_64;
            uint8_t _pad_0x288[20];
            union { uint32_t f0x29c_32; float f0x29c_f32; };
            uint8_t _pad_0x2a0[28];
            union { uint32_t f0x2bc_32; float f0x2bc_f32; };
            uint8_t _pad_0x2c0[160];
            uint32_t f0x360_32;
            uint32_t f0x364_32;
            uint32_t f0x368_32;
            uint16_t f0x36c_16;
            uint16_t f0x36e_16;
            uint8_t _pad_0x370[1];
            uint8_t f0x371_8;
            uint8_t _pad_0x372[342];
            uint64_t f0x4c8_64;
            uint8_t _pad_0x4d0[16];
            uint32_t f0x4e0_32;
            uint8_t _pad_0x4e4[24];
            union { uint32_t f0x4fc_32; float f0x4fc_f32; };
            uint8_t _pad_0x500[8];
            union { uint32_t f0x508_32; float f0x508_f32; };
            uint32_t f0x50c_32;
            union { uint32_t f0x510_32; float f0x510_f32; };
            uint8_t _pad_0x514[24];
            union { uint32_t f0x52c_32; float f0x52c_f32; };
            uint8_t _pad_0x530[8];
            uint64_t f0x538_64;
            uint64_t f0x540_64;
            union { uint32_t f0x548_32; float f0x548_f32; };
            uint32_t f0x54c_32;
            uint8_t _pad_0x550[8];
            uint32_t f0x558_32;
            uint32_t f0x55c_32;
            uint64_t f0x560_64;
            uint32_t f0x568_32;
            uint8_t _pad_0x56c[16];
            union { uint32_t f0x57c_32; float f0x57c_f32; };
            uint8_t _pad_0x580[24];
            uint32_t f0x598_32;
            uint8_t _pad_0x59c[1];
            uint8_t f0x59d_8;
            uint8_t _pad_0x59e[1];
            uint8_t f0x59f_8;
            uint8_t _pad_0x5a0[16];
            uint32_t f0x5b0_32;
            uint8_t _pad_0x5b4[20];
            uint32_t f0x5c8_32;
            uint8_t _pad_0x5cc[56];
            uint32_t f0x604_32;
            uint8_t _pad_0x608[4];
            uint64_t f0x60c_64;
            uint8_t _pad_0x614[4];
            uint64_t f0x618_64;
            uint32_t f0x620_32;
            uint32_t f0x624_32;
            uint64_t f0x628_64;
            uint64_t f0x630_64;
            uint32_t f0x638_32;
            uint32_t f0x63c_32;
            uint32_t f0x640_32;
            uint8_t f0x644_8;
            uint8_t _pad_0x645[3];
            uint64_t f0x648_64;
            uint64_t f0x650_64;
            uint32_t f0x658_32;
            uint8_t _pad_0x65c[4];
            uint64_t f0x660_64;
            uint64_t f0x668_64;
            uint16_t f0x670_16;
            uint8_t _pad_0x672[6];
            uint64_t f0x678_64;
            uint32_t f0x680_32;
            uint32_t f0x684_32;
            uint32_t f0x688_32;
            uint8_t _pad_0x68c[20];
            uint8_t f0x6a0_8;
            uint8_t f0x6a1_8;
            uint8_t f0x6a2_8;
            uint8_t f0x6a3_8;
            uint8_t _pad_0x6a4[4];
            uint32_t f0x6a8_32;
            uint32_t f0x6ac_32;
            uint8_t _pad_0x6b0[4];
            uint32_t f0x6b4_32;
            uint8_t _pad_0x6b8[24];
            uint64_t f0x6d0_64;
            uint8_t _pad_0x6d8[104];
            uint64_t f0x740_64;
            uint64_t f0x748_64;
            uint64_t f0x750_64;
            uint32_t f0x758_32;
            uint32_t f0x75c_32;
            uint64_t f0x760_64;
            uint64_t f0x768_64;
            uint32_t f0x770_32;
            uint64_t f0x774_64;
            uint8_t _pad_0x77c[4];
            uint64_t f0x780_64;
            uint32_t f0x788_32;
            uint32_t f0x78c_32;
            uint64_t f0x790_64;
            uint8_t _pad_0x798[20];
            uint32_t f0x7ac_32;
            uint8_t _pad_0x7b0[32];
            uint64_t f0x7d0_64;
            uint8_t _pad_0x7d8[232];
            uint64_t f0x8c0_64;
            uint8_t _pad_0x8c8[64];
            uint64_t f0x908_64;
            uint64_t f0x910_64;
            uint16_t f0x918_16;
            uint16_t f0x91a_16;
            uint8_t _pad_0x91c[4];
            uint64_t f0x920_64;
            uint64_t f0x928_64;
            uint32_t f0x930_32;
            uint8_t _pad_0x934[4];
            uint64_t f0x938_64;
            uint8_t _pad_0x940[4];
            uint32_t f0x944_32;
            union { uint32_t f0x948_32; float f0x948_f32; };
            union { uint32_t f0x94c_32; float f0x94c_f32; };
            uint8_t _pad_0x950[16];
            uint32_t f0x960_32;
            uint8_t _pad_0x964[4];
            union { uint32_t f0x968_32; float f0x968_f32; };
            uint32_t f0x96c_32;
            uint8_t _pad_0x970[40];
            uint32_t f0x998_32;
            uint8_t _pad_0x99c[28];
            uint64_t f0x9b8_64;
            uint32_t f0x9c0_32;
            uint8_t _pad_0x9c4[12];
            uint32_t f0x9d0_32;
            union { uint32_t f0x9d4_32; float f0x9d4_f32; };
            uint8_t _pad_0x9d8[12];
            uint32_t f0x9e4_32;
            uint8_t _pad_0x9e8[224];
            union { uint32_t f0xac8_32; float f0xac8_f32; };
            union { uint32_t f0xacc_32; float f0xacc_f32; };
            union { uint32_t f0xad0_32; float f0xad0_f32; };
            uint8_t _pad_0xad4[4];
            union { uint32_t f0xad8_32; float f0xad8_f32; };
            union { uint32_t f0xadc_32; float f0xadc_f32; };
            union { uint32_t f0xae0_32; float f0xae0_f32; };
            union { uint32_t f0xae4_32; float f0xae4_f32; };
            union { uint32_t f0xae8_32; float f0xae8_f32; };
            uint8_t _pad_0xaec[4];
            union { uint32_t f0xaf0_32; float f0xaf0_f32; };
            union { uint32_t f0xaf4_32; float f0xaf4_f32; };
            union { uint32_t f0xaf8_32; float f0xaf8_f32; };
            uint32_t f0xafc_32;
            uint8_t _pad_0xb00[8];
            uint32_t f0xb08_32;
            uint8_t _pad_0xb0c[4];
            uint32_t f0xb10_32;
            uint8_t _pad_0xb14[4];
            uint32_t f0xb18_32;
            uint8_t _pad_0xb1c[20];
            uint32_t f0xb30_32;
            uint8_t _pad_0xb34[4];
            uint32_t f0xb38_32;
            uint8_t _pad_0xb3c[4];
            uint32_t f0xb40_32;
            uint32_t f0xb44_32;
            uint32_t f0xb48_32;
            uint32_t f0xb4c_32;
            uint32_t f0xb50_32;
            uint32_t f0xb54_32;
            uint32_t f0xb58_32;
            uint8_t _pad_0xb5c[8];
            union { uint32_t f0xb64_32; float f0xb64_f32; };
            uint32_t f0xb68_32;
            uint32_t f0xb6c_32;
            uint8_t f0xb70_8;
            uint8_t f0xb71_8;
            uint8_t f0xb72_8;
            uint8_t f0xb73_8;
            uint8_t f0xb74_8;
            uint8_t f0xb75_8;
            uint8_t f0xb76_8;
            uint8_t f0xb77_8;
            uint8_t f0xb78_8;
            uint8_t _pad_0xb79[3];
            uint32_t f0xb7c_32;
            uint32_t f0xb80_32;
            uint8_t _pad_0xb84[4];
            uint64_t f0xb88_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1432];
            uint64_t f0x598_64;
            uint8_t _pad1_0x5a0[112];
            uint32_t f0x610_32;
            uint8_t _pad1_0x614[44];
            uint64_t f0x640_64;
            uint8_t _pad1_0x648[88];
            uint16_t f0x6a0_16;
            uint8_t _pad1_0x6a2[546];
            uint32_t f0x8c4_32;
            uint8_t _pad1_0x8c8[124];
            uint64_t f0x944_64;
            uint8_t _pad1_0x94c[132];
            uint64_t f0x9d0_64;
            uint8_t _pad1_0x9d8[14];
            uint16_t f0x9e6_16;
            uint8_t _pad1_0x9e8[244];
            uint64_t f0xadc_64;
            uint8_t _pad1_0xae4[4];
            uint64_t f0xae8_64;
            uint8_t _pad1_0xaf0[88];
            uint64_t f0xb48_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[1433];
            uint8_t f0x599_8;
            uint8_t f0x59a_8;
            uint8_t f0x59b_8;
            uint8_t _pad2_0x59c[260];
            uint32_t f0x6a0_32;
            uint8_t _pad2_0x6a4[676];
            uint64_t f0x948_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140321750_0) == 2960, "");
struct s_140321750_33 {
    uint8_t _pad_0x0[528];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140321750_33) == 536, "");
#define s_140321750_32 class_1462e6510
#define s_140321a60_0 class_1462e6510
#define s_140321b20_32 class_1462e6510

struct class_1463fc300;
#define s_140210930_0 class_14633aab0
struct class_14633aab0;
#define s_140210950_0 class_14633aab0
struct class_14633aab0;
#define s_14025cea0_0 class_14633aab0
struct class_14633aab0;
#define s_140321a60_0 class_1462e6510
struct class_1462e6510;

extern uint32_t g_149dc5c94;

int8_t sub_140321750(struct class_1463fc300 *a1);
void sub_1403219f0(struct s_140210950_0 *a1, uint32_t a2, uint32_t a3);
int32_t sub_140321a00(uint32_t a1);
void sub_140321a30(struct s_14025cea0_0 *a1, uint8_t a2);
void sub_140321a50(struct s_140210930_0 *a1, uint32_t a2, uint8_t a3);
int8_t sub_140321a60(struct s_140321a60_0 *a1);
void sub_140321b20(struct class_1463fc300 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
