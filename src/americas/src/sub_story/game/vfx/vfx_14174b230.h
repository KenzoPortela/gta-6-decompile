#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14174bb40_34 s_1400016d0_33
#define s_14174fad0_35 s_14002cb00_35
#define s_14174b4e0_36 s_1400b2bd0_32
#define s_14174b4e0_39 s_1400b2bd0_32
#define s_14174fad0_40 s_1400b2bd0_32
#define s_14174fad0_41 s_1400b2bd0_32
#define s_14174fad0_33 s_1400b3550_1
#define s_14174bb40_32 s_1400cb560_0
#define s_14174c870_32 s_1400cb560_0
#define s_14174c340_33 s_1401a1530_0
#define s_14174b4e0_37 s_1401d85a0_36
#define s_14174b4e0_40 s_1401d85a0_36
#define s_14174fad0_42 s_1401d85a0_36
#define s_14174b4e0_35 s_1401ee830_0
#define s_14174b4e0_38 s_1401ee830_0
#define s_14174b230_32 s_140405da0_32
#define s_14174b230_33 s_140001440_32
#define s_14174b4e0_32 s_14174b230_33
#define s_14174bb40_33 s_14174b230_33
#define s_14174b230_34 s_140003340_34
#define s_14174b230_36 s_1401e84d0_32
#define s_14174b230_37 s_14000a6e0_32
#define s_14174b230_38 s_140050480_35
#define s_14174b230_39 s_14002d130_34
#define s_14174b4e0_33 s_1404f5a40_32
#define s_14174d010_32 s_14174b4e0_33
#define s_14174b4e0_34 s_1404f5a40_32
#define s_14174d010_36 s_14174b4e0_34
#define s_14174b620_0 s_1404ae1e0_32
#define s_14174b860_16 s_140004850_16
#define s_14174b860_32 s_1404af9f0_34
#define s_14174b860_33 s_1404af9f0_34
#define s_14174b860_34 s_140004850_16
#define s_14174b860_36 s_14003aff0_32
#define s_14174b860_37 s_14003aff0_32
#define s_14174d010_34 s_140001830_35
#define s_14174d010_35 s_140135120_38
#define s_14174d010_38 s_140001830_35
#define s_14174d010_39 s_140135120_38
#define s_14174d250_0 s_14001b8c0_0
#define s_14174dcb0_33 s_1409ecc10_32
#define s_14174dcb0_34 s_14005d3e0_42
#define s_14174dcb0_35 s_14060db70_42
#define s_14174dcb0_36 s_14060db70_42
#define s_14174dcb0_37 s_14005d3e0_42
#define s_14174dcb0_38 s_140096f50_41
#define s_14174dcb0_39 s_140096250_33
#define s_14174dcb0_40 s_14005d3e0_42
#define s_14174dcb0_42 s_1408b8bd0_35
#define s_14174dcb0_44 s_1408b8bd0_35
#define s_14174dcb0_45 s_14005d3e0_42
#define s_14174fad0_36 s_1401ec2b0_35
#define s_14174fad0_37 s_140cea5b0_0
#define s_14174fad0_38 s_14029a420_1
#define s_14174fad0_39 s_14029a420_1

struct s_14174b230_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174b230_35) == 48, "");
struct s_14174b860_35 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[56];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174b860_35) == 96, "");
struct s_14174c870_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174c870_33) == 56, "");
struct s_14174d010_33 {
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174d010_33) == 192, "");
struct s_14174d010_37 {
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174d010_37) == 192, "");
struct s_14174dcb0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[72];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[92];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    uint8_t _pad_0xf8[1320];
    uint64_t f0x620_64;
    uint8_t _pad_0x628[16];
    uint64_t f0x638_64;
    uint64_t f0x640_64;
    uint8_t _pad_0x648[40];
    union { uint32_t f0x670_32; float f0x670_f32; };
    uint8_t _pad_0x674[8];
    uint64_t f0x67c_64;
    union { uint32_t f0x684_32; float f0x684_f32; };
    union { uint32_t f0x688_32; float f0x688_f32; };
    uint8_t _pad_0x68c[190];
    uint8_t f0x74a_8;
    uint8_t f0x74b_8;
    uint8_t f0x74c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174dcb0_0) == 1869, "");
struct s_14174dcb0_32 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[1276];
    uint32_t f0x5c4_32;
    uint8_t _pad_0x5c8[8];
    union { uint32_t f0x5d0_32; float f0x5d0_f32; };
    union { uint32_t f0x5d4_32; float f0x5d4_f32; };
    union { uint32_t f0x5d8_32; float f0x5d8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174dcb0_32) == 1500, "");
struct s_14174dcb0_41 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174dcb0_41) == 24, "");
struct s_14174dcb0_43 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174dcb0_43) == 24, "");
struct s_14174fad0_2 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174fad0_2) == 264, "");
#define s_14174fad0_32 class_1462e6510
#define s_14174c340_32 class_1465a20c0
#define s_14174c340_34 class_1465a20c0
#define s_14174bb40_1 class_146696f80
#define s_14174dcb0_1 class_146696f80
#define s_141750500_0 class_146696f80
#define s_14174fad0_34 class_146699e40
#define s_14174b4e0_0 class_146720e30
#define s_14174b670_0 class_146720e30
#define s_14174b860_0 class_146720e30
#define s_14174bb40_0 class_146720e30
#define s_14174bf30_0 class_146720e30
#define s_14174c340_0 class_146720e30
#define s_14174c870_0 class_146720e30
#define s_14174d010_0 class_146720e30
#define s_14174d320_0 class_146720e30
#define s_14174f9c0_0 class_146720e30

struct class_146401a10;
struct class_146720e30;
struct s_1404ae1e0_32;
#define s_14174bb40_1 class_146696f80
struct class_146696f80;
struct s_14001b8c0_0;
#define s_14174dcb0_1 class_146696f80
struct class_146696f80;
struct s_14174fad0_2;
#define s_141750500_0 class_146696f80
struct class_146696f80;
#define s_144f64640_0 class_146696f80
struct class_146696f80;
#define s_144f64b10_0 class_146696f80
struct class_146696f80;

extern const uint8_t g_146720e00[];
extern uint32_t g_14abbced0;
extern uint32_t g_14abbced4;
extern v128_t g_14abbced8;
extern uint32_t g_14abbcedc;
extern uint8_t g_14abbe094;

void sub_14174b4e0(struct class_146720e30 *a1);
void *sub_14174b620(struct s_14174b620_0 *a1, uint32_t a2);
int32_t sub_14174b670(struct class_146720e30 *a1);
void sub_14174b860(struct class_146720e30 *a1, struct s_144f64640_0 *a2);
void sub_14174bb40(struct class_146720e30 *a1, struct s_14174bb40_1 *a2);
int8_t sub_14174bee0(struct class_146720e30 *a1);
int8_t sub_14174bf10(struct class_146720e30 *a1, uint32_t a2);
void sub_14174bf30(struct class_146720e30 *a1, struct s_144f64b10_0 *a2);
void sub_14174c340(struct class_146720e30 *a1);
void sub_14174c870(struct class_146720e30 *a1, struct s_144f64b10_0 *a2);
void sub_14174d010(struct class_146720e30 *a1);
uint64_t sub_14174d230(uint64_t a1, uint32_t a2);
void sub_14174d250(struct s_14174d250_0 *a1, float a2, uint128_t a3, uint128_t a4);
void sub_14174d320(struct class_146720e30 *a1, struct s_144f64b10_0 *a2);
void sub_14174dcb0(struct class_146720e30 *a1, struct s_14174dcb0_1 *a2);
void sub_14174f9c0(struct class_146720e30 *a1, struct s_144f64640_0 *a2, void *a3);
void sub_14174fad0(struct class_146720e30 *a1, uint32_t a2, struct s_14174fad0_2 *a3);
void sub_141750500(struct s_141750500_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
