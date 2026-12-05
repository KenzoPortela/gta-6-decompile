#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141203010_32 s_1400016d0_33
#define s_141203010_51 s_1400016d0_33
#define s_1412041a0_32 s_1400016d0_33
#define s_141204260_0 s_1400016d0_33
#define s_141204590_34 s_1400016d0_33
#define s_141204750_32 s_1400016d0_33
#define s_141204860_32 s_1400016d0_33
#define s_141205150_32 s_1400016d0_33
#define s_141205150_36 s_1400016d0_33
#define s_141204590_33 s_14002cd70_0
#define s_141204fc0_0 s_140030be0_0
#define s_141203010_36 s_140341340_1
#define s_141203010_0 s_140acfe80_0
#define s_141204590_0 s_140acfe80_0
#define s_141204750_0 s_140acfe80_0
#define s_141204860_0 s_140acfe80_0
#define s_141205150_0 s_140acfe80_0
#define s_141203010_1 s_14001b020_1
#define s_141203010_34 s_14003d350_38
#define s_141203010_37 s_14074f5e0_0
#define s_141203010_42 s_141203010_39
#define s_141203010_45 s_1400dd220_36
#define s_141203010_46 s_140150f90_33
#define s_141203010_47 s_140e48b60_37
#define s_141203010_48 s_140b75570_39
#define s_141203010_50 s_140004850_16
#define s_1412040c0_2 s_141204050_2
#define s_1412041a0_1 s_141204050_2
#define s_1412042b0_1 s_141204050_2
#define s_1412040c0_32 s_14000a5e0_0
#define s_1412043f0_0 s_1401a0eb0_32
#define s_1412043f0_32 s_1400699b0_34
#define s_1412043f0_33 s_140144f40_34
#define s_141204590_1 s_140040120_33
#define s_141204590_32 s_14018d460_32
#define s_141204860_33 s_140449220_36
#define s_141204aa0_3 s_140005a50_0
#define s_141204aa0_32 s_1400095a0_32
#define s_141204aa0_35 s_140039400_35
#define s_141204aa0_38 s_140066dc0_40
#define s_141204aa0_39 s_1400095a0_32
#define s_141204aa0_40 s_1400095a0_32
#define s_141204fc0_33 s_140014c20_0
#define s_141205150_33 s_140350e60_32
#define s_141205150_34 s_14000bb80_34
#define s_141205150_35 s_1400065c0_32
#define s_141205620_32 s_1400704c0_33
#define s_1444560b0_0 s_14002cd70_0

struct s_141203010_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[5252];
    uint32_t f0x149c_32;
    uint8_t _pad_0x14a0[624];
    uint64_t f0x1710_64;
    uint8_t _pad_0x1718[1624];
    uint64_t f0x1d70_64;
    uint16_t f0x1d78_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141203010_33) == 7546, "");
struct s_141203010_35 {
    uint8_t _pad_0x0[553];
    uint8_t f0x229_8;
    uint8_t _pad_0x22a[1590];
    uint64_t f0x860_64;
    uint8_t _pad_0x868[192];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141203010_35) == 2352, "");
struct s_141203010_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141203010_38) == 32, "");
struct s_141203010_39 {
    uint8_t _pad_0x0[812];
    union { uint32_t f0x32c_32; float f0x32c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141203010_39) == 816, "");
struct s_141203010_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[96];
    union { uint32_t f0x70_32; float f0x70_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141203010_40) == 116, "");
struct s_141203010_41 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[28];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[52];
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint8_t _pad_0x74[4];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[12];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141203010_41) == 137, "");
struct s_141203010_43 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141203010_43) == 16, "");
struct s_141203010_44 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141203010_44) == 40, "");
struct s_141203010_49 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141203010_49) == 40, "");
struct s_141204050_2 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[144];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[36];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[4];
    uint64_t f0xd8_64;
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141204050_2) == 225, "");
struct s_1412041a0_0 {
    uint8_t _pad_0x0[4840];
    uint32_t f0x12e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412041a0_0) == 4844, "");
struct s_1412042b0_0 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint16_t f0x98_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412042b0_0) == 154, "");
struct s_1412042b0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[96];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[8];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412042b0_32) == 129, "");
struct s_1412044e0_0 {
    uint8_t _pad_0x0[3704];
    uint8_t f0xe78_8;
    uint8_t _pad_0xe79[139];
    uint32_t f0xf04_32;
    uint8_t f0xf08_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412044e0_0) == 3849, "");
struct s_141204590_2 {
    uint8_t _pad_0x0[164];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    uint8_t _pad_0xa8[56];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141204590_2) == 225, "");
struct s_141204590_3 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[200];
    uint64_t f0xd8_64;
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141204590_3) == 225, "");
struct s_141204860_1 {
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[196];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141204860_1) == 225, "");
struct s_141204a70_32 {
    uint8_t _pad_0x0[4816];
    uint64_t f0x12d0_64;
    uint64_t f0x12d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141204a70_32) == 4832, "");
struct s_141204aa0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141204aa0_33) == 16, "");
struct s_141204aa0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141204aa0_34) == 40, "");
struct s_141204aa0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141204aa0_36) == 16, "");
struct s_141204aa0_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141204aa0_37) == 40, "");
struct s_141204aa0_41 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141204aa0_41) == 16, "");
struct s_141204aa0_42 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141204aa0_42) == 40, "");
struct s_141204aa0_43 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[27];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[64];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141204aa0_43) == 120, "");
struct s_141204fc0_32 {
    uint16_t f0x0_16;
    uint32_t f0x2_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141204fc0_32) == 6, "");
struct s_141205620_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141205620_0) == 40, "");

struct class_1462f70a0;
struct s_14001b020_1;
struct s_141204050_2;
struct s_141204050_2;
struct s_1412041a0_0;
struct s_141204050_2;
struct s_1400016d0_33;
struct s_1412042b0_0;
struct s_141204050_2;
struct s_1401a0eb0_32;
struct s_1412044e0_0;
struct s_140040120_33;
struct s_141204590_2;
struct s_141204590_3;
struct s_141204860_1;
struct s_140005a50_0;
struct s_140030be0_0;
struct s_141205620_0;
struct s_14002cd70_0;

extern uint64_t g_147613e98;
extern v256_t g_147613ea0;
extern uint16_t g_147613fa0;
extern v128_t g_1478afa60;
extern uint32_t g_1492deee0;
extern uint64_t g_149aa3240;
extern uint16_t g_149aa3248;
extern uint64_t g_149aa3250;

int32_t sub_141203010(struct class_1462f70a0 *a1, struct s_141203010_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
int32_t sub_141203ff0(void *a1, uint16_t a2);
uint64_t sub_141204020(struct s_1444560b0_0 *a1, void *a2, void *a3);
void sub_141204050(void *a1, uint16_t a2, struct s_141204050_2 *a3);
void sub_1412040c0(void *a1, uint16_t a2, struct s_1412040c0_2 *a3);
void *sub_141204170(void *a1, uint8_t a2);
uint64_t sub_1412041a0(struct s_1412041a0_0 *a1, struct s_1412041a0_1 *a2);
void sub_141204260(struct s_141204260_0 *a1, void *a2);
int8_t sub_1412042b0(struct s_1412042b0_0 *a1, struct s_1412042b0_1 *a2);
int32_t sub_1412043f0(struct s_1412043f0_0 *a1);
void *sub_1412044e0(struct s_1412044e0_0 *a1);
void sub_141204540(void *a1, uint16_t a2, uint128_t a3);
uint64_t sub_141204590(struct class_1462f70a0 *a1, struct s_141204590_1 *a2, struct s_141204590_2 *a3, struct s_141204590_3 *a4, uint64_t a5);
void sub_141204750(struct class_1462f70a0 *a1, void *a2, void *a3, float a4);
int8_t sub_141204860(struct class_1462f70a0 *a1, struct s_141204860_1 *a2);
void *sub_141204a70(void *a1, uint16_t a2);
uint64_t sub_141204aa0(struct s_1444560b0_0 *a1, void *a2, uint32_t a3, struct s_141204aa0_3 *a4);
float sub_141204fc0(struct s_141204fc0_0 *a1, float a2);
int8_t sub_141205150(struct class_1462f70a0 *a1, void *a2);
uint64_t sub_1412055f0(void *a1, uint16_t a2);
void *sub_141205620(struct s_141205620_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
