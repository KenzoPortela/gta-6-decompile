#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c91820_32 s_1400b2bd0_32
#define s_140c918b0_32 s_1400b2bd0_32
#define s_140c919f0_32 s_1400b2bd0_32
#define s_140c922b0_32 s_1400b2bd0_32
#define s_140c922b0_39 s_1400b2bd0_32
#define s_140c928a0_32 s_1400b2bd0_32
#define s_140c91820_33 s_1400b2cf0_1
#define s_140c918b0_33 s_1400b2cf0_1
#define s_140c919f0_33 s_1400b2cf0_1
#define s_140c922b0_33 s_1400b2cf0_1
#define s_140c928a0_33 s_1400b2cf0_1
#define s_140c922b0_35 s_1400b2cf0_34
#define s_140c91820_0 s_1400b3550_1
#define s_140c918b0_0 s_1400b3550_1
#define s_140c919f0_0 s_1400b3550_1
#define s_140c922b0_2 s_1400b3550_1
#define s_140c922b0_38 s_1400b3550_1
#define s_140c928a0_2 s_1400b3550_1
#define s_140c915a0_32 s_1408e4d10_0
#define s_140c91f00_16 s_1408e4d10_0
#define s_140c92090_32 s_1408e4d10_0
#define s_140c920b0_0 s_1408e4d10_0
#define s_140c91f00_0 s_140b1cbb0_0
#define s_140c91f30_32 s_140b1cbb0_0
#define s_140c92090_0 s_140b1cbb0_0
#define s_140c92200_0 s_140b1cbb0_0
#define s_140c91820_34 s_140b1d370_34
#define s_140c918b0_34 s_140b1d370_34
#define s_140c919f0_34 s_140b1d370_34
#define s_140c91530_0 s_140007210_32
#define s_140c916d0_33 s_140003c30_33
#define s_140c91700_0 s_1400e0280_47
#define s_140c91ab0_32 s_140001440_32
#define s_140c91ab0_34 s_140955050_43
#define s_140c91bb0_32 s_140994690_32
#define s_140c91fc0_32 s_14048b700_44
#define s_140c91fc0_33 s_140051d40_34
#define s_140c92250_0 s_140971430_0
#define s_140c92800_0 s_140c922b0_0
#define s_140c928a0_0 s_140c922b0_0
#define s_140c922b0_34 s_1405cb8f0_32
#define s_140c922b0_36 s_1405fda70_40
#define s_140c922b0_37 s_140253370_40
#define s_140c92780_33 s_14000e2a0_37
#define s_140c92800_32 s_140003730_35
#define s_140c92850_32 s_140049ac0_43
#define s_140c928a0_34 s_140008a30_3
#define s_140c928a0_35 s_140050480_35
#define s_14254cd10_0 s_1400b3550_1

struct s_140c915a0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c915a0_0) == 48, "");
struct s_140c916d0_32 {
    uint8_t _pad_0x0[7784];
    uint64_t f0x1e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c916d0_32) == 7792, "");
struct s_140c91940_32 {
    uint8_t _pad_0x0[5560];
    uint64_t f0x15b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c91940_32) == 5568, "");
struct s_140c91ab0_33 {
    uint8_t _pad_0x0[4264];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c91ab0_33) == 4272, "");
struct s_140c91b00_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[91];
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c91b00_32) == 124, "");
struct s_140c91c00_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[8];
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint8_t f0x48_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[60];
            uint64_t f0x3c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c91c00_0) == 73, "");
struct s_140c91c00_32 {
    uint8_t _pad_0x0[4272];
    uint64_t f0x10b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c91c00_32) == 4280, "");
struct s_140c91c00_33 {
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64;
    uint8_t _pad_0x4e8[2696];
    uint64_t f0xf70_64;
    uint8_t _pad_0xf78[8];
    uint64_t f0xf80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c91c00_33) == 3976, "");
struct s_140c91f00_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c91f00_32) == 20, "");
struct s_140c91f30_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c91f30_0) == 40, "");
struct s_140c922b0_0 {
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
    uint8_t _pad_0xe[2];
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c922b0_0) == 28, "");
struct s_140c922b0_3 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c922b0_3) == 12, "");
struct s_140c92780_32 {
    uint8_t _pad_0x0[4280];
    uint64_t f0x10b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c92780_32) == 4288, "");
#define s_140c91560_1 class_1462e6510
#define s_140c915a0_1 class_1462e6510
#define s_140c91940_3 class_1462e6510
#define s_140c91c00_1 class_1462e6510
#define s_140c91c00_34 class_1462e6510
#define s_140c91fc0_0 class_1462e6510
#define s_140c922b0_1 class_1462e6510
#define s_140c928a0_1 class_1462e6510

struct s_140007210_32;
#define s_140c91560_1 class_1462e6510
struct class_1462e6510;
struct s_140c915a0_0;
#define s_140c915a0_1 class_1462e6510
struct class_1462e6510;
struct s_1400e0280_47;
struct s_1400b3550_1;
struct s_1400b3550_1;
#define s_140c91940_3 class_1462e6510
struct class_1462e6510;
struct s_1400b3550_1;
struct s_140c91c00_0;
#define s_140c91c00_1 class_1462e6510
struct class_1462e6510;
struct s_140b1cbb0_0;
struct s_140c91f30_0;
#define s_140c91fc0_0 class_1462e6510
struct class_1462e6510;
struct s_140b1cbb0_0;
struct s_1408e4d10_0;
struct s_140b1cbb0_0;
struct s_140971430_0;
struct s_140c922b0_0;
#define s_140c922b0_1 class_1462e6510
struct class_1462e6510;
struct s_1400b3550_1;
struct s_140c922b0_3;
struct s_140c922b0_0;
struct s_140c922b0_0;
#define s_140c928a0_1 class_1462e6510
struct class_1462e6510;
struct s_1400b3550_1;
struct s_1400b3550_1;

extern uint32_t g_1490995c4;
extern uint32_t g_1492de8a4;
extern uint32_t g_1492de8a8;
extern uint8_t g_1492de8c5;

void sub_140c91500(uint64_t a1);
void sub_140c91530(struct s_140c91530_0 *a1);
void sub_140c91560(struct s_140c915a0_0 *a1, struct s_140c91560_1 *a2);
void sub_140c915a0(struct s_140c915a0_0 *a1, struct s_140c915a0_1 *a2);
void sub_140c916b0(void *a1);
int8_t sub_140c916d0(uint32_t a1);
void sub_140c91700(struct s_140c91700_0 *a1, uint32_t a2);
void sub_140c91820(struct s_140c91820_0 *a1);
void sub_140c918b0(struct s_140c918b0_0 *a1);
float sub_140c91940(struct s_140c919f0_0 *a1, float a2, uint8_t a3, struct s_140c91940_3 *a4, uint8_t a5);
int32_t sub_140c919f0(struct s_140c919f0_0 *a1);
int32_t sub_140c91ab0(void *a1);
uint128_t sub_140c91b00(uint32_t a1, uint128_t a2);
void *sub_140c91bb0(uint32_t a1);
void sub_140c91c00(struct s_140c91c00_0 *a1, struct s_140c91c00_1 *a2);
void sub_140c91f00(struct s_140c91f00_0 *a1);
void *sub_140c91f30(struct s_140c91f30_0 *a1);
int8_t sub_140c91fc0(struct s_140c91fc0_0 *a1);
uint64_t sub_140c92020(uint32_t a1, void *a2);
uint64_t sub_140c92050(uint32_t a1, uint32_t a2);
void sub_140c92090(struct s_140c92090_0 *a1, float a2);
void sub_140c920b0(struct s_140c920b0_0 *a1, float a2);
void sub_140c92200(struct s_140c92200_0 *a1, uint128_t a2);
void *sub_140c92250(struct s_140c92250_0 *a1, uint32_t a2);
void sub_140c922b0(struct s_140c922b0_0 *a1, struct s_140c922b0_1 *a2, struct s_140c922b0_2 *a3, struct s_140c922b0_3 *a4);
void sub_140c92780(uint32_t a1, struct s_14254cd10_0 *a2);
float sub_140c927c0(uint8_t a1, uint64_t a2, uint32_t a3);
void sub_140c92800(struct s_140c92800_0 *a1);
float sub_140c92850(uint64_t a1, uint32_t a2);
uint128_t sub_140c928a0(struct s_140c928a0_0 *a1, struct s_140c928a0_1 *a2, struct s_140c928a0_2 *a3);

#ifdef __cplusplus
}
#endif
