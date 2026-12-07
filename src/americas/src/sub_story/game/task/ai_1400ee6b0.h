#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#define s_1400ee6b0_32 s_140001440_32
#define s_1400ee6b0_33 s_1400c87d0_33
#define s_1400eea50_1 s_140001440_32
#define s_1400eeb70_1 s_1400eea50_1
#define s_1400eedf0_2 s_1400eea50_1
#define s_1400efa40_1 s_1400eea50_1
#define s_1400eea50_32 s_140040480_32
#define s_1400eeb70_32 s_140050480_35
#define s_1400eeb70_34 s_140086830_45
#define s_1400eedb0_0 s_140001830_35
#define s_1400eedf0_0 s_140057c80_38
#define s_1400ef050_0 s_140001550_33
#define s_1400ef2e0_3 s_140005a50_0
#define s_1400efa10_1 s_1400ef940_1
#define s_1400efa10_32 s_1400ef940_32
#define s_1400efa10_16 s_1400ef940_33
#define s_1400ef940_34 s_140001440_32
#define s_1400efa40_33 s_1400efa40_32
#define s_1400eff90_0 s_140036d30_32
#define s_144f7a870_1 s_1400ef050_1
#define s_144f7ab60_0 s_1400ef5e0_0
#define s_144f7b3a0_0 s_1400efa40_32

#define FD_SLOTS_class_1461bf888 \
    fn_t vf0;
struct class_1461bf888_vtbl { FD_SLOTS_class_1461bf888 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bf888_vtbl) == 8, "");
#define FD_SLOTS_class_1464769b0 FD_SLOTS_class_14647ba30 \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14;
struct class_1464769b0_vtbl { FD_SLOTS_class_1464769b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464769b0_vtbl) == 120, "");
#define FD_SLOTS_class_146476810 FD_SLOTS_class_1464769b0
struct class_146476810_vtbl { FD_SLOTS_class_146476810 } __attribute__((packed));
_Static_assert(sizeof(struct class_146476810_vtbl) == 120, "");
#define FD_SLOTS_class_14651f080 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14651f080_vtbl { FD_SLOTS_class_14651f080 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651f080_vtbl) == 40, "");
#define FD_FIELDS_class_1461bf888 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[3]; \
            uint32_t f0xc_32; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[3]; \
            uint32_t f0x14_32; \
            uint8_t _pad_0x18[4]; \
            uint32_t f0x1c_32; \
            uint8_t _pad_0x20[8]; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[20]; \
            uint8_t f0x40_8; \
            uint8_t _pad_0x41[3]; \
            uint8_t f0x44_8; \
            uint8_t _pad_0x45[19]; \
            uint8_t f0x58_8; \
            uint8_t _pad_0x59[19]; \
            uint64_t f0x6c_64; \
            uint8_t _pad_0x74[4]; \
            uint32_t f0x78_32; \
            uint16_t f0x7c_16; \
            uint32_t f0x7e_32; \
            uint8_t _pad_0x82[6]; \
            uint8_t f0x88_8; \
            uint8_t _pad_0x89[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad1_0xc[8]; \
            uint64_t f0x14_64; \
            uint8_t _pad1_0x1c[36]; \
            uint16_t f0x40_16; \
            uint8_t _pad1_0x42[22]; \
            uint32_t f0x58_32; \
            uint8_t _pad1_0x5c[20]; \
            uint8_t f0x70_8; \
            uint8_t _pad1_0x71[23]; \
            uint32_t f0x88_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[56]; \
            uint32_t f0x40_32; \
            uint8_t _pad2_0x44[44]; \
            uint32_t f0x70_32; \
            uint8_t _pad2_0x74[20]; \
            uint64_t f0x88_64; \
        }; \
    };
struct class_1461bf888 { union { struct class_1461bf888_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bf888 
#ifdef __cplusplus
int32_t sub_142b457b0(); struct class_1461bf888 * ctor(struct class_1461bf888 *a2); struct class_1461bf888 * ctor(struct class_1461bf888 *a2, uint64_t x1); struct class_1461bf888 * ctor_2(uint32_t a2, uint8_t a3); struct class_1461bf888 * ctor_3(); struct class_1461bf888 * ctor_4(); struct class_1461bf888 * ctor_5(); struct class_1461bf888 * ctor_5(uint64_t x1); void sub_1411e5070(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bf888) == 144, "");
#define FD_FIELDS_class_1464769b0 FD_FIELDS_class_14647ba30 \
    uint8_t _pad_0x18[8]; \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64; \
    uint64_t f0x30_64; \
    uint8_t _pad_0x38[72]; \
    uint32_t f0x80_32; \
    union { uint32_t f0x84_32; float f0x84_f32; }; \
    union { uint32_t f0x88_32; float f0x88_f32; }; \
    uint32_t f0x8c_32;
struct class_1464769b0 { union { struct class_1464769b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464769b0 
#ifdef __cplusplus
float vf12(struct s_140001440_32 *a2, void *a3, void *a4); int8_t vf5(); struct class_1464769b0 * ctor(void *a2, struct class_1464763b0 *a3); uint64_t vf13(struct s_1436129a0_1 *a2, void *a3); uint64_t vf6(); void sub_1400ee730(void *a2, struct s_1400ee730_2 *a3); void vf14(uint64_t a2, struct s_1400efa40_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464769b0) == 144, "");
#define FD_FIELDS_class_146476810 FD_FIELDS_class_1464769b0
struct class_146476810 { union { struct class_146476810_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146476810 
#ifdef __cplusplus
struct class_146476810 * ctor(void *a2, struct class_146476400 *a3); uint64_t vf12(struct s_140001440_32 *a2, void *a3, void *a4); uint64_t vf13(struct s_1400ee830_1 *a2, void *a3); void vf14(struct s_140001440_32 *a2, struct s_1400efa40_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146476810) == 144, "");
#define FD_FIELDS_class_14651f080 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint8_t _pad_0x18[572]; \
            uint32_t f0x254_32; \
            uint8_t _pad_0x258[28]; \
            uint32_t f0x274_32; \
            uint8_t _pad_0x278[24]; \
            uint32_t f0x290_32; \
            uint32_t f0x294_32; \
            uint8_t _pad_0x298[4]; \
            uint8_t f0x29c_8; \
            uint8_t _pad_0x29d[63]; \
            uint32_t f0x2dc_32; \
            uint8_t _pad_0x2e0[1072]; \
            uint32_t f0x710_32; \
            uint8_t _pad_0x714[12]; \
            uint64_t f0x720_64;  \
            uint32_t f0x728_32; \
            uint32_t f0x72c_32; \
            uint8_t _pad_0x730[6400]; \
            uint64_t f0x2030_64;  \
            uint8_t _pad_0x2038[8]; \
            uint8_t f0x2040_8; \
            uint8_t _pad_0x2041[7]; \
            union { uint32_t f0x2048_32; float f0x2048_f32; }; \
            union { uint32_t f0x204c_32; float f0x204c_f32; }; \
            union { uint32_t f0x2050_32; float f0x2050_f32; }; \
            union { uint32_t f0x2054_32; float f0x2054_f32; }; \
            union { uint32_t f0x2058_32; float f0x2058_f32; }; \
            uint8_t _pad_0x205c[4]; \
            union { uint32_t f0x2060_32; float f0x2060_f32; }; \
            union { uint32_t f0x2064_32; float f0x2064_f32; }; \
            union { uint32_t f0x2068_32; float f0x2068_f32; }; \
            union { uint32_t f0x206c_32; float f0x206c_f32; }; \
            union { uint32_t f0x2070_32; float f0x2070_f32; }; \
            uint8_t _pad_0x2074[4]; \
            uint8_t f0x2078_8; \
            uint8_t f0x2079_8; \
            uint8_t _pad_0x207a[2]; \
            uint32_t f0x207c_32; \
            uint8_t _pad_0x2080[192]; \
            uint64_t f0x2140_64; \
            uint64_t f0x2148_64;  \
            uint16_t f0x2150_16; \
            uint8_t _pad_0x2152[2]; \
            uint8_t f0x2154_8; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[644]; \
            uint64_t f0x294_64; \
            uint8_t _pad1_0x29c[1140]; \
            uint64_t f0x710_64; \
            uint8_t _pad1_0x718[6496]; \
            uint16_t f0x2078_16; \
        }; \
    };
struct class_14651f080 { union { struct class_14651f080_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651f080 
#ifdef __cplusplus
double vf1(); double vf1(uint64_t x1); struct class_14651f080 * ctor(); struct class_14651f080 * vf0(uint32_t a2); void vf2(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651f080) == 8533, "");
struct s_1400ee730_2 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[5649];
    uint8_t f0x1651_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ee730_2) == 5714, "");
struct s_1400ee830_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ee830_1) == 48, "");
struct s_1400eeb70_33 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400eeb70_33) == 2352, "");
struct s_1400eeb70_35 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[27];
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400eeb70_35) == 44, "");
struct s_1400eedf0_32 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
    uint8_t _pad_0x11f0[448];
    uint64_t f0x13b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400eedf0_32) == 5048, "");
struct s_1400eedf0_33 {
    uint8_t _pad_0x0[9968];
    uint32_t f0x26f0_32;
    uint8_t _pad_0x26f4[108];
    uint8_t f0x2760_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400eedf0_33) == 10081, "");
struct s_1400ef050_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ef050_1) == 48, "");
struct s_1400ef050_32 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ef050_32) == 108, "");
struct s_1400ef050_33 {
    uint8_t _pad_0x0[4720];
    uint32_t f0x1270_32;
    uint8_t _pad_0x1274[81];
    uint8_t f0x12c5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ef050_33) == 4806, "");
struct s_1400ef360_0 {
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[80];
    uint8_t f0xc4_8;
    uint8_t f0xc5_8;
    uint8_t _pad_0xc6[82];
    uint64_t f0x118_64;
    uint32_t f0x120_32;
    uint8_t _pad_0x124[4];
    uint64_t f0x128_64;
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ef360_0) == 308, "");
struct s_1400ef420_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ef420_1) == 24, "");
struct s_1400ef420_32 {
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[8];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ef420_32) == 52, "");
struct s_1400ef5e0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[67];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ef5e0_0) == 84, "");
struct s_1400ef940_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ef940_1) == 16, "");
struct s_1400ef940_32 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[20];
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ef940_32) == 44, "");
struct s_1400ef940_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ef940_33) == 24, "");
struct s_1400efa40_2 {
    uint8_t _pad_0x0[5712];
    uint8_t f0x1650_8;
    uint8_t f0x1651_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400efa40_2) == 5714, "");
struct s_1400efa40_32 {
    uint8_t _pad_0x0[4612];
    uint32_t f0x1204_32;
    uint64_t f0x1208_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400efa40_32) == 4624, "");
struct s_1400efda0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400efda0_0) == 16, "");
#define s_1400ee880_0 class_14651f080

struct class_146476810;
struct class_1464769b0;
struct s_1400ee730_2;
struct s_1400ee830_1;
#define s_1400ee880_0 class_14651f080
struct class_14651f080;
struct s_140001440_32;
struct s_140001440_32;
struct s_140001830_35;
struct s_140057c80_38;
struct s_140001440_32;
struct s_140001550_33;
struct s_1400ef050_1;
struct s_140005a50_0;
struct s_1400ef360_0;
struct s_1400ef420_1;
struct s_1400ef5e0_0;
struct s_1400ef940_1;
struct s_1400ef940_1;
struct s_1400ef940_33;
struct s_140001440_32;
struct s_1400efa40_2;
struct s_1400efda0_0;
struct s_140036d30_32;
struct s_1400ef050_1;
struct s_1400ef5e0_0;
struct s_1400efa40_32;

extern uint32_t g_14929bc60;

void *class_146476810__vf11(uint64_t a1, void *a2, uint64_t a3, void *a4);
void sub_1400ee880(struct s_1400ee880_0 *a1);
void sub_1400eeb50(void *a1);
void sub_1400eedb0(struct s_1400eedb0_0 *a1);
void sub_1400eedf0(struct s_1400eedf0_0 *a1, void *a2, struct s_1400eedf0_2 *a3);
void *sub_1400ef050(struct s_1400ef050_0 *a1, struct s_1400ef050_1 *a2);
void sub_1400ef2c0(struct s_144f7b3a0_0 *a1, struct s_144f7a870_1 *a2);
uint64_t sub_1400ef2e0(uint64_t a1, uint64_t a2, void *a3, struct s_1400ef2e0_3 *a4);
uint64_t sub_1400ef360(struct s_1400ef360_0 *a1, void *a2, void *a3, void *a4);
float sub_1400ef3f0(float a1);
float sub_1400ef420(struct s_1400ef5e0_0 *a1, struct s_1400ef420_1 *a2);
int8_t sub_1400ef5e0(struct s_1400ef5e0_0 *a1, void *a2, void *a3, float a4);
int8_t sub_1400ef700(struct s_144f7ab60_0 *a1, void *a2, void *a3);
int32_t sub_1400ef810(void *a1, void *a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10);
void sub_1400ef940(uint64_t a1, struct s_1400ef940_1 *a2, void *a3);
struct s_1400efa10_16 *sub_1400efa10(uint64_t a1, struct s_1400efa10_1 *a2, void *a3);
void *sub_1400efda0(struct s_1400efda0_0 *a1);
void *sub_1400efdd0(uint32_t a1, void *a2, void *a3);
int32_t sub_1400eff90(struct s_1400eff90_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
