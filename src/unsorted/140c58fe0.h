#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c58fe0_32 s_1400016d0_33
#define s_140c59440_1 s_1400016d0_33
#define s_140c59440_34 s_1400016d0_33
#define s_140c59610_33 s_1400016d0_33
#define s_140c599e0_0 s_1400016d0_33
#define s_140c59e20_33 s_1400016d0_33
#define s_140c5a2b0_32 s_1400016d0_33
#define s_140c5a9c0_32 s_1400016d0_33
#define s_140c5adb0_33 s_1400016d0_33
#define s_140c5b230_36 s_1400016d0_33
#define s_140c59130_0 s_1401013c0_1
#define s_140c592d0_0 s_1401013c0_1
#define s_140c5a9c0_2 s_1401013c0_1
#define s_140c59a30_1 s_1401eb240_34
#define s_140c599a0_0 s_140407090_0
#define s_140c5af00_33 s_14046e530_0
#define s_140c58fe0_0 s_140876f40_0
#define s_140c59440_0 s_140876f40_0
#define s_140c59610_0 s_140876f40_0
#define s_140c59e20_0 s_140876f40_0
#define s_140c5a2b0_0 s_140876f40_0
#define s_140c5a9c0_0 s_140876f40_0
#define s_140c5adb0_0 s_140876f40_0
#define s_140c5b230_0 s_140876f40_0
#define s_140c59130_32 s_140624d20_37
#define s_140c59130_33 s_140001440_34
#define s_140c59130_34 s_14048a690_39
#define s_140c59440_32 s_1401f7500_74
#define s_140c59440_33 s_140481a60_33
#define s_140c59440_35 s_1402e5180_33
#define s_140c59610_34 s_14003d350_33
#define s_140c59610_35 s_14003d350_33
#define s_140c599a0_32 s_1401d85a0_41
#define s_140c59a00_0 s_1404f8c60_0
#define s_140c59ae0_0 s_140c59a00_0
#define s_140c59a30_33 s_1400b1780_35
#define s_140c59bb0_1 s_140c59ae0_1
#define s_140c59e20_34 s_1405b79d0_33
#define s_140c59e20_35 s_14001b020_1
#define s_140c59e20_37 s_14001b020_1
#define s_140c59e20_40 s_14001b020_1
#define s_140c5a2b0_33 s_1400682f0_33
#define s_140c5c110_0 s_140c5a2b0_36
#define s_140c5a8a0_0 s_140c5a850_0
#define s_140c5a9c0_33 s_140081150_36
#define s_140c5a9c0_35 s_14048a690_39
#define s_140c5adb0_32 s_140006bb0_0
#define s_140c5af00_0 s_140003fc0_0
#define s_140c5af00_32 s_140001550_32
#define s_140c5af00_34 s_140003a10_33
#define s_140c5af00_35 s_140003a10_33
#define s_140c5af00_36 s_140003a10_33
#define s_140c5b230_32 s_140001550_32
#define s_140c5b230_34 s_140026270_2
#define s_140c5b230_35 s_140003a10_33
#define s_140c5b230_38 s_140003c30_33
#define s_140c5b230_39 s_140004330_32
#define s_140c5b230_40 s_140004330_32
#define s_1400b25e0_0 s_14004d4a0_0
#define s_14017c310_0 s_14004d4a0_0
#define s_144f3ea40_0 s_14019bd30_0
#define s_1454164a0_2 s_1401eb240_34

struct s_140c59610_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c59610_32) == 116, "");
struct s_140c59610_36 {
    uint8_t _pad_0x0[5568];
    uint64_t f0x15c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c59610_36) == 5576, "");
struct s_140c59a30_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c59a30_32) == 24, "");
struct s_140c59ae0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[28];
            uint32_t f0x34_32;
            uint8_t _pad_0x38[4];
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint64_t f0x44_64;
            uint32_t f0x4c_32;
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint8_t f0x60_8;
            uint8_t _pad_0x61[3];
            uint32_t f0x64_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint32_t f0x48_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c59ae0_1) == 104, "");
struct s_140c59bb0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[14];
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c59bb0_0) == 44, "");
struct s_140c59bb0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[3];
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c59bb0_32) == 40, "");
struct s_140c59c70_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[688];
    uint64_t f0x2c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c59c70_0) == 712, "");
struct s_140c59c70_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c59c70_33) == 1096, "");
struct s_140c59c70_34 {
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c59c70_34) == 1608, "");
struct s_140c59c70_35 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c59c70_35) == 1096, "");
struct s_140c59c70_36 {
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c59c70_36) == 1624, "");
struct s_140c59c70_37 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c59c70_37) == 1096, "");
struct s_140c59c70_38 {
    uint8_t _pad_0x0[1624];
    uint64_t f0x658_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c59c70_38) == 1632, "");
struct s_140c59e20_32 {
    uint8_t _pad_0x0[52];
    uint8_t f0x34_8;
    uint8_t _pad_0x35[43];
    uint64_t f0x60_64;
    uint16_t f0x68_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c59e20_32) == 106, "");
struct s_140c59e20_36 {
    uint8_t _pad_0x0[2216];
    uint64_t f0x8a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c59e20_36) == 2224, "");
struct s_140c59e20_38 {
    uint8_t _pad_0x0[7144];
    uint64_t f0x1be8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c59e20_38) == 7152, "");
struct s_140c59e20_39 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[28];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[160];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c59e20_39) == 236, "");
struct s_140c5a2b0_34 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c5a2b0_34) == 138, "");
struct s_140c5a2b0_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c5a2b0_35) == 36, "");
struct s_140c5a2b0_36 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            uint32_t f0x18_32;
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            uint32_t f0x20_32;
            uint8_t f0x24_8;
            uint8_t _pad_0x25[3];
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[36];
            uint32_t f0x24_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c5a2b0_36) == 44, "");
struct s_140c5a820_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint32_t f0xc_32;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
            uint64_t f0x14_64;
            uint8_t _pad_0x1c[5];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[25];
            uint64_t f0x19_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c5a820_0) == 33, "");
struct s_140c5a850_0 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c5a850_0) == 32, "");
struct s_140c5a9c0_34 {
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[48];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c5a9c0_34) == 137, "");
struct s_140c5ad30_32 {
    uint8_t _pad_0x0[7600];
    uint64_t f0x1db0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c5ad30_32) == 7608, "");
struct s_140c5ad70_32 {
    uint8_t _pad_0x0[7600];
    uint64_t f0x1db0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c5ad70_32) == 7608, "");
struct s_140c5b230_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[16];
    uint32_t f0x70_32;
    uint64_t f0x74_64;
    uint8_t _pad_0x7c[116];
    uint8_t f0xf0_8;
    uint8_t _pad_0xf1[3];
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c5b230_33) == 248, "");
struct s_140c5b230_37 {
    uint8_t _pad_0x0[6128];
    uint32_t f0x17f0_32;
    uint32_t f0x17f4_32;
    uint32_t f0x17f8_32;
    uint8_t _pad_0x17fc[140];
    uint64_t f0x1888_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c5b230_37) == 6288, "");
#define s_140c59c70_32 class_146628a10

struct s_14004d4a0_0;
struct s_14004d4a0_0;
struct s_140876f40_0;
struct s_1401013c0_1;
struct s_1401013c0_1;
struct s_140876f40_0;
struct s_1400016d0_33;
struct s_140876f40_0;
struct s_140407090_0;
struct s_1400016d0_33;
struct s_1404f8c60_0;
struct s_1401eb240_34;
struct s_1404f8c60_0;
struct s_140c59ae0_1;
struct s_140c59bb0_0;
struct s_140c59ae0_1;
struct s_140c59c70_0;
struct s_140876f40_0;
struct s_140876f40_0;
struct s_140c5a820_0;
struct s_140c5a850_0;
struct s_140c5a850_0;
struct s_140876f40_0;
struct s_1401013c0_1;
struct s_140876f40_0;
struct s_140003fc0_0;
struct s_140876f40_0;
struct s_140c5a2b0_36;
struct s_14019bd30_0;
struct s_1401eb240_34;

extern const uint8_t g_146205dc0[];
extern uint64_t g_147c34090;
extern uint64_t g_147ed0c98;
extern uint16_t g_147ed0ca0;

uint64_t sub_140c58fe0(struct s_140c58fe0_0 *a1, uint128_t a2);
void sub_140c59120(uint32_t a1, struct s_140c59130_0 *a2);
void sub_140c59130(struct s_140c59130_0 *a1, uint32_t a2);
uint64_t sub_140c592c0(struct s_144f3ea40_0 *a1);
int32_t sub_140c592d0(struct s_140c592d0_0 *a1);
int32_t sub_140c59440(struct s_140c59440_0 *a1, struct s_140c59440_1 *a2);
int8_t sub_140c595d0(uint32_t a1);
uint64_t sub_140c59610(struct s_140c59610_0 *a1, float a2);
uint64_t sub_140c599a0(struct s_140c599a0_0 *a1, uint32_t a2);
uint64_t sub_140c599e0(struct s_140c599e0_0 *a1, struct s_140c59a30_1 *a2);
int32_t sub_140c59a00(struct s_140c59a00_0 *a1, uint32_t a2);
uint64_t sub_140c59a30(uint32_t a1, struct s_140c59a30_1 *a2);
void *sub_140c59a70(uint32_t a1, void *a2, struct s_1454164a0_2 *a3);
void *sub_140c59aa0(uint32_t a1);
uint64_t sub_140c59ae0(struct s_140c59ae0_0 *a1, struct s_140c59ae0_1 *a2);
double sub_140c59bb0(struct s_140c59bb0_0 *a1, struct s_140c59bb0_1 *a2);
uint128_t sub_140c59c70(struct s_140c59c70_0 *a1);
void sub_140c59dd0(uint32_t a1, void *a2);
uint64_t sub_140c59e20(struct s_140c59e20_0 *a1);
void sub_140c5a2b0(struct s_140c5a2b0_0 *a1, uint8_t a2);
struct s_140c5a820_0 *sub_140c5a820(struct s_140c5a820_0 *a1);
void sub_140c5a850(struct s_140c5a850_0 *a1, struct s_1400b25e0_0 *a2);
struct s_140c5a8a0_0 *sub_140c5a8a0(struct s_140c5a8a0_0 *a1, void *a2, struct s_14017c310_0 *a3);
void sub_140c5a9c0(struct s_140c5a9c0_0 *a1, uint32_t a2, struct s_140c5a9c0_2 *a3);
uint64_t sub_140c5ad30(uint32_t a1, uint32_t a2);
void sub_140c5ad70(uint32_t a1, void *a2);
uint64_t sub_140c5adb0(struct s_140c5adb0_0 *a1);
uint64_t sub_140c5aec0(void *a1, uint32_t a2, uint8_t a3, uint32_t a4);
uint64_t sub_140c5af00(struct s_140c5af00_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4, uint64_t a5);
void sub_140c5b230(struct s_140c5b230_0 *a1);
void sub_140c5c110(struct s_140c5c110_0 *a1, struct s_140c5c110_0 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
