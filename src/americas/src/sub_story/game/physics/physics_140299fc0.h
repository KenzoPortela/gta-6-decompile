#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_140066ad0.h"
#define s_14029a730_33 s_140094f60_0
#define s_140299fc0_0 s_140299470_0
#define s_14029a010_0 s_140299470_0
#define s_14029c7e0_39 s_140299470_0
#define s_14029a730_0 s_140299470_1
#define s_14029acd0_0 s_140299470_1
#define s_14029a730_32 s_140299470_32
#define s_14029a0d0_34 s_14004d3c0_1
#define s_14029a1b0_32 s_140164480_33
#define s_14029a1b0_33 s_140164480_33
#define s_14029a1b0_34 s_14000b810_32
#define s_14029a1b0_35 s_14000b810_32
#define s_14029a2d0_32 s_1400955c0_34
#define s_14029a2d0_33 s_14000b810_32
#define s_14029a420_32 s_140005a50_0
#define s_14029a730_1 s_14002dec0_2
#define s_14029acd0_32 s_14014a8e0_50
#define s_14029af50_0 s_140007de0_32
#define s_14029bf30_0 s_140007de0_32
#define s_14029c410_0 s_140004330_32
#define s_14029c690_1 s_14029af50_34
#define s_14029c690_3 s_140005a50_0
#define s_14029c7e0_33 s_14029c7e0_32
#define s_14029c7e0_37 s_14029c7e0_36
#define s_14029c7e0_38 s_1401d69d0_0
#define s_14029c7e0_40 s_140005a50_0
#define s_14029c7e0_42 s_14029c7e0_32
#define s_14029c7e0_44 s_14029c7e0_32
#define s_14029c7e0_45 s_140005a50_0
#define s_14029c7e0_48 s_14029c7e0_32
#define s_14029c7e0_49 s_14029c7e0_32
#define s_14029c7e0_50 s_14029c7e0_32
#define s_14029c7e0_51 s_14029c7e0_32
#define s_14029c7e0_52 s_140095400_0
#define s_14029c7e0_55 s_14029c7e0_54
#define s_14029c7e0_57 s_140095400_0
#define s_14029c7e0_59 s_14029c7e0_54
#define s_14029c7e0_60 s_14029c7e0_54
#define s_1402a0510_32 s_1400955c0_34

#define FD_SLOTS_class_146622928 \
    fn_t vf0; \
    fn_t vf1;
struct class_146622928_vtbl { FD_SLOTS_class_146622928 } __attribute__((packed));
_Static_assert(sizeof(struct class_146622928_vtbl) == 16, "");
#define FD_SLOTS_class_14667c280 FD_SLOTS_class_14667af70
struct class_14667c280_vtbl { FD_SLOTS_class_14667c280 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667c280_vtbl) == 208, "");
#define FD_FIELDS_class_146622928 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[8]; \
    uint64_t f0x20_64;  \
    uint8_t _pad_0x28[8]; \
    uint32_t f0x30_32;
struct class_146622928 { union { struct class_146622928_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146622928 
#ifdef __cplusplus
uint64_t vf0(struct s_140299310_0 *a2, struct s_14029a1b0_2 *a3, struct s_140299310_2 *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146622928) == 52, "");
#define FD_FIELDS_class_14667c280 FD_FIELDS_class_14667af70
struct class_14667c280 { union { struct class_14667c280_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667c280 
#ifdef __cplusplus
int8_t vf21(void *a2, void *a3, void *a4); uint64_t sub_1408f5b40(); uint64_t vf12(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667c280) == 408, "");
struct s_14029a0d0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029a0d0_1) == 40, "");
struct s_14029a0d0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029a0d0_32) == 40, "");
struct s_14029a0d0_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[63];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[20];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[26];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029a0d0_33) == 156, "");
struct s_14029a1b0_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029a1b0_2) == 24, "");
struct s_14029a2d0_0 {
    uint8_t _pad_0x0[139];
    uint8_t f0x8b_8;
    uint8_t _pad_0x8c[1];
    uint8_t f0x8d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029a2d0_0) == 142, "");
struct s_14029a2d0_2 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029a2d0_2) == 72, "");
struct s_14029a420_0 {
    uint8_t _pad_0x0[139];
    uint8_t f0x8b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029a420_0) == 140, "");
struct s_14029a420_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029a420_1) == 60, "");
struct s_14029af50_1 {
    uint8_t _pad_0x0[143];
    uint8_t f0x8f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029af50_1) == 144, "");
struct s_14029af50_32 {
    uint8_t _pad_0x0[28];
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[34];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029af50_32) == 72, "");
struct s_14029af50_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029af50_33) == 72, "");
struct s_14029af50_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[36];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029af50_34) == 48, "");
struct s_14029b340_0 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[68];
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[48];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029b340_0) == 272, "");
struct s_14029b340_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[32];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029b340_32) == 184, "");
struct s_14029bf30_1 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[63];
    uint8_t f0x8f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029bf30_1) == 144, "");
struct s_14029c530_1 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029c530_1) == 12, "");
struct s_14029c7e0_0 {
    uint8_t _pad_0x0[100];
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029c7e0_0) == 101, "");
struct s_14029c7e0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029c7e0_1) == 24, "");
struct s_14029c7e0_3 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029c7e0_3) == 16, "");
struct s_14029c7e0_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[96];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029c7e0_32) == 124, "");
struct s_14029c7e0_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[12];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[19];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029c7e0_34) == 72, "");
struct s_14029c7e0_35 {
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
    uint8_t _pad_0xe[14];
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[14];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[19];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029c7e0_35) == 72, "");
struct s_14029c7e0_36 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t _pad_0x12[2];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[20];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[72];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[16];
    uint64_t f0x90_64;
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[20];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[24];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029c7e0_36) == 212, "");
struct s_14029c7e0_41 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029c7e0_41) == 72, "");
struct s_14029c7e0_43 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029c7e0_43) == 72, "");
struct s_14029c7e0_46 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029c7e0_46) == 72, "");
struct s_14029c7e0_47 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029c7e0_47) == 72, "");
struct s_14029c7e0_53 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029c7e0_53) == 24, "");
struct s_14029c7e0_54 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029c7e0_54) == 72, "");
struct s_14029c7e0_56 {
    uint8_t _pad_0x0[105];
    uint8_t f0x69_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029c7e0_56) == 106, "");
struct s_14029c7e0_58 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029c7e0_58) == 24, "");
#define s_14029a060_0 class_14667b160

struct class_146622928;
struct class_14667b090;
struct class_14667b950;
struct class_14667c280;
struct s_140299310_0;
struct s_140299310_2;
struct s_140299470_0;
struct s_140299470_0;
struct s_140299470_0;
#define s_14029a060_0 class_14667b160
struct class_14667b160;
struct s_14029a0d0_1;
struct s_14029a1b0_2;
struct s_14029a2d0_0;
struct s_14029a2d0_2;
struct s_14029a420_0;
struct s_14029a420_1;
struct s_140299470_1;
struct s_14002dec0_2;
struct s_140299470_1;
struct s_140007de0_32;
struct s_14029af50_1;
struct s_14029b340_0;
struct s_140007de0_32;
struct s_14029bf30_1;
struct s_140004330_32;
struct s_14029c530_1;
struct s_14029af50_34;
struct s_140005a50_0;
struct s_14029c7e0_0;
struct s_14029c7e0_1;
struct s_14029c7e0_3;

int32_t sub_140299fc0(struct s_140299fc0_0 *a1, void *a2, struct s_14029b340_0 *a3);
int32_t sub_14029a010(struct s_14029a010_0 *a1, void *a2, struct s_14029b340_0 *a3);
void sub_14029a060(struct s_14029a060_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10);
void sub_14029a0d0(void *a1, struct s_14029a0d0_1 *a2, void *a3, uint16_t a4);
void sub_14029a2d0(struct s_14029a2d0_0 *a1, void *a2, struct s_14029a2d0_2 *a3, uint64_t a4, uint64_t a5);
int32_t sub_14029a420(struct s_14029a420_0 *a1, struct s_14029a420_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6, uint8_t a7);
void sub_14029a6b0(void *a1, void *a2, void *a3, void *a4);
void sub_14029a6e0(void *a1, void *a2, void *a3, void *a4);
uint64_t sub_14029a730(struct s_14029a730_0 *a1, struct s_14029a730_1 *a2, struct s_140299470_0 *a3);
int8_t sub_14029acd0(struct s_14029acd0_0 *a1, void *a2, void *a3);
void sub_14029af50(struct s_14029af50_0 *a1, struct s_14029af50_1 *a2, int32_t a3, void *a4, uint64_t a5, uint64_t a6);
int32_t sub_14029b340(struct s_14029b340_0 *a1, uint64_t a2, uint64_t a3, int32_t a4);
int8_t sub_14029bf30(struct s_14029bf30_0 *a1, struct s_14029bf30_1 *a2, void *a3, struct s_14029c690_1 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
uint64_t sub_14029c310(void *a1, void *a2, void *a3, void *a4, uint64_t a5);
int8_t sub_14029c410(struct s_14029c410_0 *a1, void *a2, void *a3, void *a4);
void sub_14029c690(void *a1, struct s_14029c690_1 *a2, void *a3, struct s_14029c690_3 *a4, uint64_t a5);
uint64_t sub_14029c7e0(struct s_14029c7e0_0 *a1, struct s_14029c7e0_1 *a2, void *a3, struct s_14029c7e0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7);
int8_t sub_1402a0510(void *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7);
void sub_1402a08d0(void *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
