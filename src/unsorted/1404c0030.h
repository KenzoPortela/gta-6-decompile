#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404c1240_33 s_14002ca80_1
#define s_1404c1b20_36 s_14002ca80_1
#define s_1404c0f50_0 s_1403e1f70_0
#define s_1404c0f80_0 s_1403e1f70_0
#define s_1404c1150_0 s_1403e1f70_0
#define s_1404c1160_0 s_1403e1f70_0
#define s_1404c11b0_0 s_1403e1f70_0
#define s_1404c0030_0 s_1404184a0_37
#define s_1404c0ed0_0 s_1404184a0_37
#define s_1404c1240_3 s_1404184a0_37
#define s_1404c13b0_0 s_1404184a0_37
#define s_1404c0030_40 s_1404b6850_0
#define s_1404c0030_3 s_14007bb30_1
#define s_1404c0030_32 s_140001550_32
#define s_1404c0030_33 s_140003a10_33
#define s_1404c0030_34 s_140003fc0_33
#define s_1404c0e60_0 s_1404c0030_35
#define s_1404c0ed0_32 s_1404c0030_35
#define s_1404c1240_34 s_1404c0030_35
#define s_1404c13b0_33 s_1404c0030_35
#define s_1404c1aa0_2 s_1404c0030_35
#define s_1404c0e60_1 s_1404c0030_36
#define s_1404c0ed0_33 s_1404c0030_36
#define s_1404c0030_37 s_140003a10_33
#define s_1404c0030_38 s_140003a10_33
#define s_1404c0030_39 s_1400b2080_32
#define s_1404c0030_41 s_140422260_33
#define s_1404c0030_42 s_140253370_40
#define s_1404c0030_43 s_140003a10_33
#define s_1404c0e20_0 s_14003d350_38
#define s_1404c0e30_0 s_1400095e0_35
#define s_1404c0e60_32 s_14002eb40_36
#define s_1404c0f50_1 s_14003d350_38
#define s_1404c0fd0_0 s_1400095e0_35
#define s_1404c0fd0_1 s_1400095e0_35
#define s_1404c1170_0 s_140007210_32
#define s_1404c1180_0 s_1400095e0_35
#define s_1404c1240_35 s_14002eb40_36
#define s_1404c1410_0 s_14003d350_38
#define s_1404c1730_32 s_140001550_32
#define s_1404c1730_33 s_140003a10_33
#define s_1404c1730_34 s_140003fc0_33
#define s_1404c1730_35 s_1404c1730_16
#define s_1404c1b20_2 s_1401ec2b0_35
#define s_1404c1b20_32 s_140001550_32
#define s_1404c1b20_34 s_140003a10_33
#define s_1404c1b20_35 s_140003fc0_33
#define s_1403e1f70_0 s_14003d350_38
#define s_1404c2310_1 s_1404c1b20_2

struct s_1404c0030_2 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c0030_2) == 40, "");
struct s_1404c0030_35 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t f0x38_8;
    uint8_t _pad_0x39[23];
    uint8_t f0x50_8;
    uint8_t _pad_0x51[7];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint16_t f0x68_16;
    uint8_t _pad_0x6a[5];
    uint8_t f0x6f_8;
    uint32_t f0x70_32;
    uint8_t f0x74_8;
    uint8_t _pad_0x75[3];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[1];
    uint8_t f0x7d_8;
    uint8_t _pad_0x7e[2];
    uint8_t f0x80_8;
    uint8_t _pad_0x81[19];
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c0030_35) == 168, "");
struct s_1404c0030_36 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[176];
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
    uint8_t f0xfc_8;
    uint8_t _pad_0xfd[3];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[5348];
    uint8_t f0x15e8_8;
    uint8_t _pad_0x15e9[1];
    uint8_t f0x15ea_8;
    uint8_t _pad_0x15eb[5];
    uint8_t f0x15f0_8;
    uint8_t _pad_0x15f1[559];
    uint32_t f0x1820_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c0030_36) == 6180, "");
struct s_1404c0fc0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c0fc0_0) == 16, "");
struct s_1404c0ff0_0 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c0ff0_0) == 32, "");
struct s_1404c1730_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c1730_0) == 16, "");
struct s_1404c1730_16 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[3];
    uint32_t f0x2c_32;
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c1730_16) == 60, "");
struct s_1404c1b20_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c1b20_0) == 40, "");
struct s_1404c1b20_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t f0x28_8;
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[2];
    uint32_t f0x2c_32;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[15];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[4];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[4];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[4];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c1b20_33) == 124, "");
#define s_1404c1240_32 class_146208640
#define s_1404c13b0_32 class_146208640
#define s_1404c1730_1 class_146208640
#define s_1404c1b20_1 class_146208640
#define s_1404c1b20_37 class_146622850

struct class_14659e650;
struct s_1404184a0_37;
struct s_1404c0030_2;
struct s_14007bb30_1;
struct s_14003d350_38;
struct s_1400095e0_35;
struct s_1404c0030_35;
struct s_1404c0030_36;
struct s_1404184a0_37;
struct s_14003d350_38;
struct s_14003d350_38;
struct s_14003d350_38;
struct s_1404c0fc0_0;
struct s_1400095e0_35;
struct s_1400095e0_35;
struct s_1404c0ff0_0;
struct s_14003d350_38;
struct s_14003d350_38;
struct s_140007210_32;
struct s_1400095e0_35;
struct s_14003d350_38;
struct s_1404184a0_37;
struct s_1404184a0_37;
struct s_14003d350_38;
struct s_1404c1730_0;
#define s_1404c1730_1 class_146208640
struct class_146208640;
struct s_1404c0030_35;
struct s_1404c1b20_0;
#define s_1404c1b20_1 class_146208640
struct class_146208640;
struct s_1401ec2b0_35;
struct s_1401ec2b0_35;
struct s_14111dea0_0;

extern const uint8_t g_146335838[];
extern uint64_t g_1469bbfe0;
extern uint64_t g_1469bc0a8;
extern uint64_t g_1469bc1e8;

void sub_1404c0030(struct s_1404c0030_0 *a1, void *a2, struct s_1404c0030_2 *a3, struct s_1404c0030_3 *a4);
uint64_t sub_1404c0e20(struct s_1404c0e20_0 *a1);
struct s_1404c0e30_0 *sub_1404c0e30(struct s_1404c0e30_0 *a1);
uint64_t sub_1404c0e60(struct s_1404c0e60_0 *a1, struct s_1404c0e60_1 *a2);
int8_t sub_1404c0ed0(struct s_1404c0ed0_0 *a1, struct s_1404c0f50_0 *a2);
struct s_1404c0f50_0 *sub_1404c0f50(struct s_1404c0f50_0 *a1, struct s_1404c0f50_1 *a2);
void sub_1404c0f80(struct s_1404c0f80_0 *a1, void *a2);
uint64_t sub_1404c0fc0(struct s_1404c0fc0_0 *a1);
uint64_t sub_1404c0fd0(struct s_1404c0fd0_0 *a1, struct s_1404c0fd0_1 *a2);
int8_t sub_1404c0ff0(struct s_1404c0ff0_0 *a1);
uint64_t sub_1404c1010(struct s_14111dea0_0 *a1, void *a2);
void sub_1404c10c0(struct s_1404c1150_0 *a1, void *a2);
struct class_14659e650 *class_1463357f0__vf1(void);
struct class_14659e650 *class_146335800__vf1(void);
void sub_1404c1150(struct s_1404c1150_0 *a1, void *a2);
void sub_1404c1160(struct s_1404c1160_0 *a1, void *a2);
struct s_1404c1170_0 *sub_1404c1170(struct s_1404c1170_0 *a1, uint64_t a2);
struct s_1404c1180_0 *sub_1404c1180(struct s_1404c1180_0 *a1, uint64_t a2);
void sub_1404c11b0(struct s_1404c11b0_0 *a1, struct s_1404c1730_1 *a2, struct s_1404c1b20_2 *a3);
int32_t sub_1404c1240(void *a1, void *a2, uint64_t a3, struct s_1404c1240_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
uint64_t sub_1404c13b0(struct s_1404c13b0_0 *a1);
uint64_t sub_1404c1410(struct s_1404c1410_0 *a1, void *a2, void *a3, void *a4);
int8_t sub_1404c1540(void *a1, void *a2, void *a3, void *a4);
int8_t sub_1404c1650(void *a1, void *a2, void *a3, void *a4);
void sub_1404c1730(struct s_1404c1730_0 *a1, struct s_1404c1730_1 *a2, struct s_1404c2310_1 *a3);
int8_t sub_1404c1920(void *a1, void *a2, void *a3, void *a4, uint64_t a5);
uint128_t sub_1404c1aa0(uint128_t a1, float a2, struct s_1404c1aa0_2 *a3);
void sub_1404c1b20(struct s_1404c1b20_0 *a1, struct s_1404c1b20_1 *a2, struct s_1404c1b20_2 *a3);

#ifdef __cplusplus
}
#endif
