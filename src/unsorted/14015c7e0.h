#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/1400773e0.h"
#define s_14015c7e0_0 s_140151590_0
#define s_14015c960_0 s_1401516f0_0
#define s_14015c9f0_34 s_1400065c0_32
#define s_14015c9f0_35 s_14001b020_1
#define s_14015caa0_32 s_1400189b0_35
#define s_14015caa0_33 s_1400189b0_35
#define s_14015caa0_34 s_1400189b0_35
#define s_14015caa0_35 s_1400189b0_35

#define FD_SLOTS_class_146187b70 FD_SLOTS_class_1466c7160 \
    fn_t vf1__purecall;
struct class_146187b70_vtbl { FD_SLOTS_class_146187b70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146187b70_vtbl) == 16, "");
#define FD_SLOTS_class_14650f210 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14650f210_vtbl { FD_SLOTS_class_14650f210 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650f210_vtbl) == 40, "");
#define FD_FIELDS_class_146187b70 FD_FIELDS_class_1466c7160 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x410_64;  \
            uint8_t _pad_0x418[24]; \
            uint64_t f0x430_64;  \
            uint8_t _pad_0x438[88]; \
            uint64_t f0x490_64;  \
            uint8_t _pad_0x498[8]; \
            uint64_t f0x4a0_64; \
            uint8_t _pad_0x4a8[40]; \
            uint32_t f0x4d0_32; \
            uint32_t f0x4d4_32; \
            uint8_t _pad_0x4d8[16]; \
            uint64_t f0x4e8_64;  \
            uint32_t f0x4f0_32; \
            uint8_t _pad_0x4f4[84]; \
            uint32_t f0x548_32; \
            uint16_t f0x54c_16; \
            uint8_t f0x54e_8; \
            uint8_t _pad_0x54f[17]; \
            uint64_t f0x560_64; \
            uint64_t f0x568_64; \
            uint32_t f0x570_32; \
            uint8_t f0x574_8; \
            uint8_t _pad_0x575[79]; \
            uint8_t f0x5c4_8; \
            uint8_t f0x5c5_8; \
            uint8_t _pad_0x5c6[10]; \
            uint64_t f0x5d0_64;  \
            uint8_t _pad_0x5d8[32]; \
            uint32_t f0x5f8_32; \
            uint8_t _pad_0x5fc[4]; \
            uint64_t f0x600_64;  \
            uint8_t _pad_0x608[8]; \
            uint64_t f0x610_64; \
            union { uint64_t f0x618_64; struct class_1461dd630 *f0x618_p; }; \
            uint32_t f0x620_32; \
            uint8_t _pad_0x624[12]; \
            uint64_t f0x630_64;  \
            uint8_t _pad_0x638[8]; \
            uint64_t f0x640_64;  \
            uint8_t _pad_0x648[8]; \
            uint64_t f0x650_64;  \
            uint8_t _pad_0x658[56]; \
            uint32_t f0x690_32; \
            uint64_t f0x694_64; \
            uint16_t f0x69c_16; \
            uint8_t f0x69e_8; \
            uint8_t _pad_0x69f[41]; \
            uint64_t f0x6c8_64; \
            uint64_t f0x6d0_64; \
            uint32_t f0x6d8_32; \
            uint8_t _pad_0x6dc[4]; \
            uint64_t f0x6e0_64; \
            union { uint64_t f0x6e8_64; struct class_1463dbf88 *f0x6e8_p; }; \
            uint32_t f0x6f0_32; \
            uint8_t _pad_0x6f4[4]; \
            uint64_t f0x6f8_64;  \
            uint64_t f0x700_64;  \
            uint64_t f0x708_64;  \
            union { uint64_t f0x710_64; struct class_1463dbf88 *f0x710_p; }; \
            uint64_t f0x718_64; \
            uint64_t f0x720_64;  \
            uint64_t f0x728_64;  \
            uint64_t f0x730_64;  \
            uint8_t _pad_0x738[12]; \
            uint8_t f0x744_8; \
            uint8_t _pad_0x745[3]; \
            uint64_t f0x748_64; \
            uint64_t f0x750_64; \
            uint32_t f0x758_32; \
            uint8_t f0x75c_8; \
            uint8_t _pad_0x75d[3]; \
            uint8_t f0x760_8; \
            uint8_t f0x761_8; \
            uint8_t f0x762_8; \
            uint8_t f0x763_8; \
            uint8_t _pad_0x764[28]; \
            uint64_t f0x780_64;  \
            uint64_t f0x788_64;  \
            uint64_t f0x790_64;  \
            uint64_t f0x798_64;  \
            uint8_t _pad_0x7a0[8]; \
            union { uint64_t f0x7a8_64; struct class_1463cc480 *f0x7a8_p; }; \
            uint64_t f0x7b0_64;  \
            uint32_t f0x7b8_32; \
            uint16_t f0x7bc_16; \
            uint8_t f0x7be_8; \
            uint8_t _pad_0x7bf[1]; \
            uint32_t f0x7c0_32; \
            uint16_t f0x7c4_16; \
            uint8_t f0x7c6_8; \
            uint8_t _pad_0x7c7[1]; \
            uint32_t f0x7c8_32; \
            uint8_t f0x7cc_8; \
            uint8_t f0x7cd_8; \
            uint8_t f0x7ce_8; \
            uint8_t _pad_0x7cf[1]; \
            uint8_t f0x7d0_8; \
            uint8_t f0x7d1_8; \
            uint8_t f0x7d2_8; \
            uint8_t _pad_0x7d3[1]; \
            uint8_t f0x7d4_8; \
            uint8_t _pad_0x7d5[1]; \
            uint8_t f0x7d6_8; \
            uint8_t _pad_0x7d7[1]; \
            union { uint32_t f0x7d8_32; float f0x7d8_f32; }; \
            union { uint32_t f0x7dc_32; float f0x7dc_f32; }; \
            uint32_t f0x7e0_32; \
            uint32_t f0x7e4_32; \
            uint32_t f0x7e8_32; \
            uint8_t f0x7ec_8; \
            uint8_t _pad_0x7ed[3]; \
            uint64_t f0x7f0_64; \
            union { uint32_t f0x7f8_32; float f0x7f8_f32; }; \
            uint8_t f0x7fc_8; \
            uint8_t f0x7fd_8; \
            uint8_t _pad_0x7fe[2]; \
            uint32_t f0x800_32; \
            uint8_t f0x804_8; \
            uint8_t _pad_0x805[3]; \
            uint64_t f0x808_64; \
            uint64_t f0x810_64; \
            uint32_t f0x818_32; \
            uint8_t _pad_0x81c[4]; \
            uint64_t f0x820_64; \
            uint64_t f0x828_64; \
            uint32_t f0x830_32; \
            uint32_t f0x834_32; \
            uint32_t f0x838_32; \
            uint8_t _pad_0x83c[4]; \
            uint64_t f0x840_64;  \
            uint32_t f0x848_32; \
            uint8_t _pad_0x84c[4]; \
            uint32_t f0x850_32; \
            uint8_t _pad_0x854[4]; \
            uint64_t f0x858_64; \
            uint32_t f0x860_32; \
            uint8_t _pad_0x864[4]; \
            uint64_t f0x868_64; \
            uint64_t f0x870_64; \
            uint32_t f0x878_32; \
            uint8_t _pad_0x87c[4]; \
            uint64_t f0x880_64; \
            uint64_t f0x888_64; \
            uint32_t f0x890_32; \
            uint8_t _pad_0x894[4]; \
            uint64_t f0x898_64; \
            uint64_t f0x8a0_64; \
            uint32_t f0x8a8_32; \
            uint8_t _pad_0x8ac[4]; \
            uint64_t f0x8b0_64; \
            uint64_t f0x8b8_64; \
            uint32_t f0x8c0_32; \
            uint8_t _pad_0x8c4[4]; \
            uint64_t f0x8c8_64; \
            uint64_t f0x8d0_64; \
            uint32_t f0x8d8_32; \
            uint8_t _pad_0x8dc[4]; \
            uint64_t f0x8e0_64; \
            uint64_t f0x8e8_64; \
            uint32_t f0x8f0_32; \
            uint8_t _pad_0x8f4[4]; \
            uint64_t f0x8f8_64; \
            uint64_t f0x900_64; \
            uint32_t f0x908_32; \
            uint8_t _pad_0x90c[4]; \
            uint64_t f0x910_64; \
            uint64_t f0x918_64; \
            uint32_t f0x920_32; \
            uint8_t _pad_0x924[4]; \
            uint64_t f0x928_64; \
            uint64_t f0x930_64; \
            uint32_t f0x938_32; \
            uint8_t _pad_0x93c[4]; \
            uint64_t f0x940_64; \
            uint64_t f0x948_64; \
            uint32_t f0x950_32; \
            uint8_t _pad_0x954[4]; \
            uint64_t f0x958_64; \
            uint64_t f0x960_64; \
            uint32_t f0x968_32; \
            uint8_t _pad_0x96c[4]; \
            uint64_t f0x970_64; \
            uint64_t f0x978_64; \
            uint32_t f0x980_32; \
            uint8_t _pad_0x984[4]; \
            uint64_t f0x988_64; \
            uint64_t f0x990_64; \
            uint32_t f0x998_32; \
            uint8_t _pad_0x99c[4]; \
            uint64_t f0x9a0_64; \
            uint64_t f0x9a8_64; \
            uint32_t f0x9b0_32; \
            uint8_t _pad_0x9b4[4]; \
            uint64_t f0x9b8_64; \
            uint64_t f0x9c0_64; \
            uint32_t f0x9c8_32; \
            uint8_t _pad_0x9cc[4]; \
            uint32_t f0x9d0_32; \
            uint32_t f0x9d4_32; \
            uint64_t f0x9d8_64;  \
            uint32_t f0x9e0_32; \
            uint8_t _pad_0x9e4[4]; \
            uint64_t f0x9e8_64; \
            uint64_t f0x9f0_64; \
            uint32_t f0x9f8_32; \
            uint8_t _pad_0x9fc[4]; \
            uint64_t f0xa00_64; \
            uint64_t f0xa08_64; \
            uint32_t f0xa10_32; \
            uint8_t _pad_0xa14[4]; \
            uint64_t f0xa18_64; \
            uint64_t f0xa20_64; \
            uint32_t f0xa28_32; \
            uint8_t _pad_0xa2c[4]; \
            uint64_t f0xa30_64; \
            uint64_t f0xa38_64; \
            uint32_t f0xa40_32; \
            uint8_t _pad_0xa44[4]; \
            uint64_t f0xa48_64; \
            uint64_t f0xa50_64; \
            uint32_t f0xa58_32; \
            uint8_t _pad_0xa5c[4]; \
            uint64_t f0xa60_64; \
            uint64_t f0xa68_64; \
            uint32_t f0xa70_32; \
            uint8_t _pad_0xa74[4]; \
            uint64_t f0xa78_64; \
            uint64_t f0xa80_64; \
            uint32_t f0xa88_32; \
            uint8_t _pad_0xa8c[4]; \
            uint64_t f0xa90_64; \
            uint64_t f0xa98_64; \
            uint32_t f0xaa0_32; \
            uint8_t _pad_0xaa4[4]; \
            uint64_t f0xaa8_64; \
            uint64_t f0xab0_64; \
            uint32_t f0xab8_32; \
            uint8_t _pad_0xabc[52]; \
            uint32_t f0xaf0_32; \
            uint8_t _pad_0xaf4[12]; \
            uint64_t f0xb00_64;  \
            uint32_t f0xb08_32; \
            uint32_t f0xb0c_32; \
            uint32_t f0xb10_32; \
            uint8_t _pad_0xb14[4]; \
            uint64_t f0xb18_64;  \
            uint32_t f0xb20_32; \
            uint32_t f0xb24_32; \
            uint32_t f0xb28_32; \
            uint8_t _pad_0xb2c[4]; \
            uint64_t f0xb30_64;  \
            union { uint32_t f0xb38_32; float f0xb38_f32; }; \
            uint32_t f0xb3c_32; \
            uint32_t f0xb40_32; \
            uint8_t _pad_0xb44[4]; \
            uint64_t f0xb48_64;  \
            union { uint32_t f0xb50_32; float f0xb50_f32; }; \
            uint32_t f0xb54_32; \
            uint32_t f0xb58_32; \
            uint8_t _pad_0xb5c[4]; \
            uint32_t f0xb60_32; \
            uint32_t f0xb64_32; \
            uint32_t f0xb68_32; \
            uint8_t _pad_0xb6c[468]; \
            uint64_t f0xd40_64; \
            uint8_t _pad_0xd48[8]; \
            uint64_t f0xd50_64; \
            uint8_t _pad_0xd58[8]; \
            uint32_t f0xd60_32; \
            uint32_t f0xd64_32; \
            uint8_t _pad_0xd68[4]; \
            uint32_t f0xd6c_32; \
            uint8_t f0xd70_8; \
            uint8_t _pad_0xd71[31]; \
            uint32_t f0xd90_32; \
            uint8_t _pad_0xd94[4]; \
            uint8_t f0xd98_8; \
            uint8_t _pad_0xd99[3]; \
            uint32_t f0xd9c_32; \
            uint16_t f0xda0_16; \
            uint8_t f0xda2_8; \
            uint8_t _pad_0xda3[1]; \
            uint32_t f0xda4_32; \
            uint8_t f0xda8_8; \
            uint8_t _pad_0xda9[471]; \
            uint32_t f0xf80_32; \
            uint8_t _pad_0xf84[256]; \
            uint32_t f0x1084_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x410[736]; \
            uint64_t f0x6f0_64; \
            uint8_t _pad1_0x6f8[12]; \
            uint8_t f0x704_8; \
            uint8_t _pad1_0x705[7]; \
            uint64_t f0x70c_64; \
            uint8_t f0x714_8; \
            uint8_t _pad1_0x715[15]; \
            uint8_t f0x724_8; \
            uint8_t _pad1_0x725[7]; \
            uint32_t f0x72c_32; \
            uint8_t _pad1_0x730[4]; \
            uint8_t f0x734_8; \
            uint8_t _pad1_0x735[39]; \
            uint32_t f0x75c_32; \
            uint32_t f0x760_32; \
            uint8_t _pad1_0x764[84]; \
            uint64_t f0x7b8_64;  \
            uint64_t f0x7c0_64;  \
            uint64_t f0x7c8_64; \
            uint32_t f0x7d0_32; \
            uint32_t f0x7d4_32; \
            uint64_t f0x7d8_64; \
            uint64_t f0x7e0_64; \
            uint8_t _pad1_0x7e8[4]; \
            uint32_t f0x7ec_32; \
            uint8_t _pad1_0x7f0[8]; \
            uint64_t f0x7f8_64; \
            uint8_t _pad1_0x800[48]; \
            uint64_t f0x830_64; \
            uint64_t f0x838_64; \
            uint8_t _pad1_0x840[16]; \
            uint64_t f0x850_64; \
            uint8_t _pad1_0x858[376]; \
            uint64_t f0x9d0_64; \
            uint8_t _pad1_0x9d8[8]; \
            uint64_t f0x9e0_64;  \
            uint8_t _pad1_0x9e8[288]; \
            uint64_t f0xb08_64; \
            uint8_t _pad1_0xb10[16]; \
            uint64_t f0xb20_64; \
            uint8_t _pad1_0xb28[12]; \
            uint32_t f0xb34_32; \
            uint64_t f0xb38_64; \
            uint8_t _pad1_0xb40[16]; \
            uint64_t f0xb50_64; \
            uint8_t _pad1_0xb58[12]; \
            uint64_t f0xb64_64; \
            uint8_t _pad1_0xb6c[500]; \
            uint64_t f0xd60_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x410[772]; \
            uint32_t f0x714_32; \
            uint8_t _pad2_0x718[68]; \
            uint64_t f0x75c_64; \
            uint8_t _pad2_0x764[104]; \
            uint32_t f0x7cc_32; \
            uint8_t _pad2_0x7d0[21]; \
            uint64_t f0x7e5_64; \
            uint8_t _pad2_0x7ed[15]; \
            uint32_t f0x7fc_32; \
            uint8_t _pad2_0x800[52]; \
            uint64_t f0x834_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad3_0x410[956]; \
            uint64_t f0x7cc_64; \
        }; \
    };
struct class_146187b70 { union { struct class_146187b70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146187b70 
#ifdef __cplusplus
int32_t dtor_2(); int32_t sub_14226f690(uint64_t a2); struct class_146187b70 * ctor_10(); struct class_146187b70 * ctor_13(); struct class_146187b70 * ctor_14(); struct class_146187b70 * ctor_16(); struct class_146187b70 * ctor_17(); struct class_146187b70 * ctor_18(); struct class_146187b70 * ctor_19(); struct class_146187b70 * ctor_2(uint64_t a2); struct class_146187b70 * ctor_20(); struct class_146187b70 * ctor_3(); struct class_146187b70 * ctor_4(uint32_t a2); struct class_146187b70 * ctor_5(); struct class_146187b70 * ctor_6(uint8_t a2); struct class_146187b70 * ctor_7(); struct class_146187b70 * ctor_8(); struct class_146187b70 * ctor_9(struct s_14006be10_32 *a2); struct class_146187b70 * deleting_dtor(uint32_t a2); struct class_146187b70 * deleting_dtor_2(uint64_t a2); struct class_146187b70 * deleting_dtor_3(uint32_t a2); struct class_146187b70 * deleting_dtor_4(uint32_t a2); void ctor(); void ctor_11(); void ctor_12(); void ctor_15(); void dtor(); void dtor_3(); void dtor_4(); void dtor_5(); void dtor_6(); void dtor_7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146187b70) == 4232, "");
#define FD_FIELDS_class_14650f210 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[15]; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint64_t f0x20_64; \
            uint8_t _pad_0x28[8]; \
            uint64_t f0x30_64; \
            uint8_t _pad_0x38[48]; \
            uint64_t f0x68_64;  \
            uint64_t f0x70_64;  \
            uint64_t f0x78_64;  \
            uint64_t f0x80_64;  \
            uint8_t f0x88_8; \
            uint8_t f0x89_8; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_14650f210 { union { struct class_14650f210_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650f210 
#ifdef __cplusplus
struct class_14650f210 * ctor(); struct class_14650f210 * vf0(uint32_t a2); void vf1(); void vf2(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650f210) == 138, "");
struct s_14015c9f0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015c9f0_0) == 16, "");
struct s_14015c9f0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015c9f0_32) == 64, "");
struct s_14015c9f0_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015c9f0_33) == 24, "");
#define s_14015c960_1 class_14650f210
#define s_14015caa0_0 class_14650f210
#define s_14015c7e0_32 class_146628a10

struct class_14650f210;
struct s_140151590_0;
struct s_1401516f0_0;
#define s_14015c960_1 class_14650f210
struct class_14650f210;
struct s_14015c9f0_0;
#define s_14015caa0_0 class_14650f210
struct class_14650f210;

extern uint64_t g_1499aae30;

void sub_14015c7e0(struct s_14015c7e0_0 *a1, uint32_t a2, struct s_14015caa0_0 *a3);
void sub_14015c960(struct s_14015c960_0 *a1, struct s_14015c960_1 *a2);
void sub_14015c9f0(struct s_14015c9f0_0 *a1, uint64_t a2);
void sub_14015caa0(struct s_14015caa0_0 *a1);

#ifdef __cplusplus
}
#endif
