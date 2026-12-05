#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a13be0_1 s_1400016d0_33
#define s_140a13cf0_0 s_1400016d0_33
#define s_140a14bf0_34 s_14006bfa0_0
#define s_140a13ce0_0 s_1401013c0_1
#define s_140a142e0_0 s_1404750c0_0
#define s_140a14330_0 s_1404750c0_0
#define s_140a142e0_32 s_1404750c0_32
#define s_140a14330_32 s_1404750c0_32
#define s_140a12790_32 s_140080cb0_32
#define s_140a12820_32 s_140003c30_33
#define s_140a12820_34 s_14006a130_0
#define s_140a12820_35 s_14006a130_0
#define s_140a12820_36 s_1400778c0_32
#define s_140a12820_37 s_1408ec770_36
#define s_140a12820_39 s_1402713e0_1
#define s_140a12820_41 s_1402713e0_1
#define s_140a12820_42 s_140885680_33
#define s_140a131d0_0 s_140847270_0
#define s_140a131d0_2 s_140847270_0
#define s_140a13670_32 s_1408aee00_32
#define s_140a13a50_2 s_140008a30_3
#define s_140a13d80_32 s_140001440_32
#define s_140a14330_33 s_140a13a50_33
#define s_140a14430_32 s_140049ac0_32
#define s_140a14430_33 s_14004a9e0_33
#define s_140a14430_34 s_1405cc510_0
#define s_140a14bf0_32 s_140049ac0_32
#define s_144ec2da0_0 s_14006d010_1

struct s_140a12820_38 {
    uint8_t _pad_0x0[1792];
    uint64_t f0x700_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a12820_38) == 1800, "");
struct s_140a12820_40 {
    uint8_t _pad_0x0[1792];
    uint64_t f0x700_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a12820_40) == 1800, "");
struct s_140a12820_43 {
    uint8_t _pad_0x0[4260];
    uint32_t f0x10a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a12820_43) == 4264, "");
struct s_140a13a50_32 {
    uint8_t _pad_0x0[564];
    union { uint32_t f0x234_32; float f0x234_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a13a50_32) == 568, "");
struct s_140a13a50_33 {
    uint8_t _pad_0x0[784];
    uint64_t f0x310_64;
    uint8_t _pad_0x318[44];
    union { uint32_t f0x344_32; float f0x344_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a13a50_33) == 840, "");
struct s_140a13cf0_32 {
    uint8_t _pad_0x0[836];
    uint32_t f0x344_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a13cf0_32) == 840, "");
struct s_140a14bf0_33 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[148];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a14bf0_33) == 260, "");
struct s_140a14bf0_35 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[184];
    union { uint32_t f0x120_32; float f0x120_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a14bf0_35) == 292, "");
struct s_140a14bf0_36 {
    uint8_t _pad_0x0[288];
    union { uint32_t f0x120_32; float f0x120_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a14bf0_36) == 292, "");
#define s_140a12820_1 class_1461f7650
#define s_140a13a50_1 class_1461f7650
#define s_140a13d80_1 class_1461f7650
#define s_140a14430_0 class_1461f7650
#define s_140a145d0_1 class_1461f7650
#define s_140a14bf0_1 class_1461f7650
#define s_140a12820_33 class_1463cd390
#define s_140a12820_0 class_1466ab240
#define s_140a13110_0 class_1466ab240
#define s_140a13a50_0 class_1466ab240
#define s_140a13be0_0 class_1466ab240
#define s_140a13d80_0 class_1466ab240
#define s_140a145d0_0 class_1466ab240
#define s_140a148e0_0 class_1466ab240
#define s_140a14bf0_0 class_1466ab240

struct class_1466ab240;
#define s_140a12820_1 class_1461f7650
struct class_1461f7650;
struct s_140847270_0;
struct s_140847270_0;
#define s_140a13a50_1 class_1461f7650
struct class_1461f7650;
struct s_140008a30_3;
struct s_1400016d0_33;
struct s_1401013c0_1;
struct s_1400016d0_33;
#define s_140a13d80_1 class_1461f7650
struct class_1461f7650;
struct s_1404750c0_0;
struct s_1404750c0_0;
#define s_140a14430_0 class_1461f7650
struct class_1461f7650;
#define s_140a145d0_1 class_1461f7650
struct class_1461f7650;
#define s_140a14bf0_1 class_1461f7650
struct class_1461f7650;
struct s_14006d010_1;

extern const v256_t g_146183180;

void sub_140a12820(struct class_1466ab240 *a1, struct s_140a12820_1 *a2);
int8_t sub_140a13110(struct class_1466ab240 *a1, void *a2);
void sub_140a131b0(void *a1, uint32_t a2, uint64_t a3);
float sub_140a131d0(struct s_140a131d0_0 *a1, void *a2, struct s_140a131d0_2 *a3, uint128_t a4, uint32_t a5, uint64_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint8_t a10);
void sub_140a13670(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7);
uint128_t sub_140a13a00(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
void sub_140a13a50(struct class_1466ab240 *a1, struct s_140a13a50_1 *a2, struct s_140a13a50_2 *a3);
void sub_140a13be0(struct class_1466ab240 *a1, struct s_140a13be0_1 *a2);
void sub_140a13ce0(struct s_140a13ce0_0 *a1, float a2, float a3, float a4);
void sub_140a13cf0(struct s_140a13cf0_0 *a1, uint8_t a2, uint8_t a3);
void sub_140a13d80(struct class_1466ab240 *a1, struct s_140a13d80_1 *a2, void *a3);
void sub_140a142e0(struct s_140a142e0_0 *a1, void *a2, void *a3, void *a4);
void sub_140a14330(struct s_140a14330_0 *a1, void *a2);
uint128_t sub_140a14430(struct s_140a14430_0 *a1, uint128_t a2, uint128_t a3);
void sub_140a145d0(struct class_1466ab240 *a1, struct s_140a145d0_1 *a2, void *a3);
uint64_t sub_140a147c0(struct s_144ec2da0_0 *a1, uint128_t a2, uint32_t a3);
void sub_140a14850(struct s_144ec2da0_0 *a1, uint128_t a2, uint32_t a3);
uint128_t sub_140a148e0(struct class_1466ab240 *a1, void *a2, void *a3, void *a4);
void sub_140a14bf0(struct class_1466ab240 *a1, struct s_140a14bf0_1 *a2, uint128_t a3, void *a4);

#ifdef __cplusplus
}
#endif
