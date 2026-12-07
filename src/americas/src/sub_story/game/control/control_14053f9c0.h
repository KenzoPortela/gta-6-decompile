#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140540620_0 s_1400016d0_33
#define s_140540b00_1 s_1400016d0_33
#define s_140541530_0 s_1400016d0_33
#define s_1405415f0_0 s_1400016d0_33
#define s_1405419a0_1 s_1400016d0_33
#define s_14053fe80_35 s_14002ca80_1
#define s_14053fe80_37 s_14002eb40_35
#define s_14053fe80_36 s_140038650_32
#define s_14053fbe0_0 s_1404184a0_37
#define s_14053fe80_0 s_1404184a0_37
#define s_140540620_1 s_1404b6850_0
#define s_140540890_1 s_1404b6850_0
#define s_140540a90_0 s_1404b6850_0
#define s_14053fe80_33 s_1404c0030_35
#define s_140540de0_1 s_1404e9260_1
#define s_1405402c0_0 s_14053f610_0
#define s_14053f9e0_1 s_14003d350_38
#define s_14053fe80_34 s_140093020_32
#define s_14053fe80_38 s_1401ec2b0_35
#define s_14053fe80_39 s_1404f4210_35
#define s_1405402c0_32 s_140001550_32
#define s_1405402c0_33 s_140003a10_33
#define s_1405402c0_34 s_140003fc0_33
#define s_1405402c0_35 s_140003a10_33
#define s_1405402c0_36 s_140003a10_33
#define s_140540e40_1 s_1405404d0_1
#define s_1405404d0_32 s_140001440_32
#define s_1405404d0_33 s_140001550_33
#define s_140540e40_32 s_1405404d0_33
#define s_1405404d0_34 s_140001550_33
#define s_140540e40_33 s_1405404d0_34
#define s_140540620_34 s_140001440_34
#define s_140540620_35 s_140001440_34
#define s_140540890_32 s_140001440_34
#define s_140540890_33 s_1401004e0_37
#define s_140540890_34 s_140115030_32
#define s_140540890_36 s_140057c80_38
#define s_140540a40_2 s_140001830_35
#define s_140540b00_2 s_14003be70_32
#define s_140540b00_33 s_140540b00_32
#define s_140540ca0_32 s_14003aff0_32
#define s_140540d40_1 s_1404e9210_1
#define s_140540d90_1 s_1404e9210_1
#define s_140540e40_36 s_1400df830_33
#define s_140540e40_40 s_1403497a0_37
#define s_140540e40_41 s_140001440_32
#define s_140541120_0 s_140150b70_32
#define s_140541120_32 s_1400095a0_32
#define s_140541120_35 s_140066dc0_40
#define s_140541530_32 s_140540620_32
#define s_1405415f0_34 s_1401457e0_35
#define s_1405416a0_32 s_140004550_0
#define s_140541820_1 s_140004330_32
#define s_140541880_1 s_1400525e0_33
#define s_140541960_0 s_140541880_1
#define s_1405419a0_2 s_140005030_32
#define s_1405419a0_32 s_140001550_32
#define s_1405419a0_33 s_140003a10_33
#define s_1405419a0_34 s_140001440_32
#define s_1405419a0_35 s_140001440_32
#define s_1405419a0_36 s_140007210_32
#define s_140541da0_32 s_140001550_32
#define s_140541da0_33 s_140003a10_33
#define s_140541da0_34 s_140003fc0_33
#define s_140541f60_0 s_1400856c0_33
#define s_140541f60_1 s_140001550_33

#define FD_SLOTS_class_1461fc560 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4__purecall; \
    fn_t vf5__purecall; \
    fn_t vf6__purecall; \
    fn_t vf7__purecall; \
    fn_t vf8__purecall; \
    fn_t vf9__purecall; \
    fn_t vf10; \
    fn_t vf11__purecall; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15__purecall; \
    fn_t vf16; \
    fn_t vf17__purecall; \
    fn_t vf18__purecall; \
    fn_t vf19__purecall; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24__purecall; \
    fn_t vf25; \
    fn_t vf26__purecall; \
    fn_t vf27__purecall; \
    fn_t vf28;
struct class_1461fc560_vtbl { FD_SLOTS_class_1461fc560 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461fc560_vtbl) == 232, "");
#define FD_SLOTS_class_1461fc470 FD_SLOTS_class_1461fc560
struct class_1461fc470_vtbl { FD_SLOTS_class_1461fc470 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461fc470_vtbl) == 232, "");
#define FD_FIELDS_class_1461fc560
struct class_1461fc560 { union { struct class_1461fc560_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461fc560 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461fc560) == 8, "");
#define FD_FIELDS_class_1461fc470 FD_FIELDS_class_1461fc560 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[12]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint16_t f0x28_16; \
    uint16_t f0x2a_16; \
    uint16_t f0x2c_16; \
    uint16_t f0x2e_16; \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    union { uint32_t f0x38_32; float f0x38_f32; }; \
    union { uint32_t f0x3c_32; float f0x3c_f32; }; \
    union { uint32_t f0x40_32; float f0x40_f32; }; \
    union { uint32_t f0x44_32; float f0x44_f32; }; \
    union { uint32_t f0x48_32; float f0x48_f32; }; \
    union { uint32_t f0x4c_32; float f0x4c_f32; }; \
    union { uint32_t f0x50_32; float f0x50_f32; }; \
    uint8_t _pad_0x54[4];
struct class_1461fc470 { union { struct class_1461fc470_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461fc470 
#ifdef __cplusplus
float vf10(void *a2); float vf6(); float vf7(uint64_t a2, float a3); float vf8(); int32_t vf19(void *a2, uint64_t a3, uint8_t a4); uint64_t vf11(void *a2); uint64_t vf13(struct s_140541fa0_1 *a2); uint64_t vf15(struct s_1412f7940_1 *a2); uint64_t vf4(); uint64_t vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461fc470) == 88, "");
struct s_14053f9c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053f9c0_0) == 16, "");
struct s_14053f9d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053f9d0_0) == 16, "");
struct s_14053fa00_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint8_t _pad_0x48[4888];
            uint32_t f0x1360_32;
            uint8_t _pad_0x1364[12];
            uint32_t f0x1370_32;
            uint32_t f0x1374_32;
            uint8_t _pad_0x1378[8];
            uint64_t f0x1380_64;
            uint8_t _pad_0x1388[568];
            uint64_t f0x15c0_64;
            uint8_t _pad_0x15c8[32];
            uint16_t f0x15e8_16;
            uint8_t f0x15ea_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
            uint8_t _pad1_0x48[4904];
            uint64_t f0x1370_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053fa00_0) == 5611, "");
struct s_14053fa00_1 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[4888];
    uint32_t f0x1360_32;
    uint8_t _pad_0x1364[16];
    uint32_t f0x1374_32;
    uint8_t _pad_0x1378[8];
    uint64_t f0x1380_64;
    uint8_t _pad_0x1388[568];
    uint64_t f0x15c0_64;
    uint8_t _pad_0x15c8[32];
    uint16_t f0x15e8_16;
    uint8_t f0x15ea_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053fa00_1) == 5611, "");
struct s_1405402c0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[488];
    uint32_t f0x1fc_32;
    uint64_t f0x200_64;
    uint32_t f0x208_32;
    uint32_t f0x20c_32;
    uint32_t f0x210_32;
    uint32_t f0x214_32;
    uint8_t _pad_0x218[4];
    uint8_t f0x21c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405402c0_1) == 541, "");
struct s_1405404d0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405404d0_1) == 40, "");
struct s_140540620_32 {
    uint8_t _pad_0x0[688];
    uint8_t f0x2b0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140540620_32) == 689, "");
struct s_140540620_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[532];
    uint32_t f0x224_32;
    uint8_t _pad_0x228[256];
    uint64_t f0x328_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140540620_33) == 816, "");
struct s_140540890_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140540890_35) == 24, "");
struct s_140540b00_32 {
    uint8_t _pad_0x0[1520];
    uint64_t f0x5f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140540b00_32) == 1528, "");
struct s_140540cd0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[24];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140540cd0_0) == 84, "");
struct s_140540e40_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[760];
    uint64_t f0x328_64;
    uint16_t f0x330_16;
    uint8_t _pad_0x332[6];
    uint32_t f0x338_32;
    uint8_t _pad_0x33c[3727];
    uint8_t f0x11cb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140540e40_34) == 4556, "");
struct s_140540e40_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140540e40_35) == 48, "");
struct s_140540e40_37 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140540e40_37) == 48, "");
struct s_140540e40_38 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140540e40_38) == 48, "");
struct s_140540e40_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140540e40_39) == 24, "");
struct s_140541120_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140541120_33) == 16, "");
struct s_140541120_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140541120_34) == 40, "");
struct s_140541530_1 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[332];
    uint32_t f0x1d4_32;
    uint8_t _pad_0x1d8[1240];
    uint8_t f0x6b0_8;
    uint8_t _pad_0x6b1[3903];
    uint8_t f0x15f0_8;
    uint8_t _pad_0x15f1[527];
    union { uint32_t f0x1800_32; float f0x1800_f32; };
    uint8_t _pad_0x1804[16];
    uint32_t f0x1814_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140541530_1) == 6168, "");
struct s_1405415f0_32 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405415f0_32) == 120, "");
struct s_1405415f0_33 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[65];
    uint8_t f0xa9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405415f0_33) == 170, "");
struct s_1405416a0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[3];
    uint8_t f0x13_8;
    uint8_t _pad_0x14[104];
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405416a0_1) == 145, "");
struct s_140541880_32 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140541880_32) == 21, "");
struct s_1405419a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405419a0_0) == 32, "");
struct s_140541da0_0 {
    uint8_t _pad_0x0[1376];
    uint64_t f0x560_64;
    uint8_t _pad_0x568[88];
    uint64_t f0x5c0_64;
    uint8_t _pad_0x5c8[16];
    uint32_t f0x5d8_32;
    uint8_t _pad_0x5dc[32];
    uint32_t f0x5fc_32;
    uint8_t _pad_0x600[96];
    uint32_t f0x660_32;
    uint32_t f0x664_32;
    uint8_t _pad_0x668[64];
    uint64_t f0x6a8_64;
    uint8_t f0x6b0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140541da0_0) == 1713, "");
struct s_140541da0_1 {
    uint8_t _pad_0x0[1472];
    uint64_t f0x5c0_64;
    uint8_t _pad_0x5c8[16];
    uint32_t f0x5d8_32;
    uint8_t _pad_0x5dc[32];
    uint32_t f0x5fc_32;
    uint8_t _pad_0x600[96];
    uint32_t f0x660_32;
    uint32_t f0x664_32;
    uint8_t _pad_0x668[64];
    uint64_t f0x6a8_64;
    uint8_t f0x6b0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140541da0_1) == 1713, "");
struct s_140541fa0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140541fa0_1) == 44, "");
#define s_140541880_0 class_1461fa450
#define s_14053fe80_32 class_146208640
#define s_140540b00_0 class_1462e6510

struct class_1461fa450;
struct class_1461fa540;
struct class_1461fc470;
struct class_1462e6510;
struct class_1463437d0;
struct class_1463438f0;
struct s_14053f9c0_0;
struct s_14053f9d0_0;
struct s_14003d350_38;
struct s_14053fa00_0;
struct s_14053fa00_1;
struct s_1404184a0_37;
struct s_1404184a0_37;
struct s_14053f610_0;
struct s_1405402c0_1;
struct s_1405404d0_1;
struct s_1400016d0_33;
struct s_1404b6850_0;
struct s_1404b6850_0;
struct s_140001830_35;
struct s_1404b6850_0;
struct s_1400016d0_33;
struct s_14003be70_32;
struct s_140540cd0_0;
struct s_1404e9210_1;
struct s_1404e9210_1;
struct s_1404e9260_1;
struct s_1405404d0_1;
struct s_140150b70_32;
struct s_1400016d0_33;
struct s_140541530_1;
struct s_1400016d0_33;
struct s_1405416a0_1;
struct s_140004330_32;
struct s_1400525e0_33;
struct s_1400525e0_33;
struct s_1405419a0_0;
struct s_1400016d0_33;
struct s_140005030_32;
struct s_140541da0_0;
struct s_140541da0_1;
struct s_1400856c0_33;
struct s_140001550_33;
struct s_140541fa0_1;

extern const uint8_t g_1461c0200[];
extern uint32_t g_147c26090;
extern uint32_t g_147c2609c;
extern uint32_t g_147c260a0;
extern uint8_t g_147c260a4[];
extern uint8_t g_147c260a8[];

uint64_t sub_14053f9c0(struct s_14053f9c0_0 *a1);
uint64_t sub_14053f9d0(struct s_14053f9d0_0 *a1);
int32_t class_1466e2430__vf10(uint64_t a1, struct s_14053f9e0_1 *a2, struct s_140541530_1 *a3);
struct s_14053fa00_0 *sub_14053fa00(struct s_14053fa00_0 *a1, struct s_14053fa00_1 *a2);
void *sub_14053fbe0(struct s_14053fbe0_0 *a1, void *a2);
uint64_t sub_14053fe80(struct s_14053fe80_0 *a1, void *a2);
struct s_1405402c0_0 *sub_1405402c0(struct s_1405402c0_0 *a1, struct s_1405402c0_1 *a2);
int8_t sub_140540620(struct s_140540620_0 *a1, struct s_140540620_1 *a2);
void *sub_140540890(void *a1, struct s_140540890_1 *a2);
uint64_t sub_140540a90(struct s_140540a90_0 *a1, void *a2);
int8_t sub_140540b00(struct class_1462e6510 *a1, struct s_140540b00_1 *a2, struct s_140540b00_2 *a3, uint64_t a4, uint8_t a5, uint64_t a6);
int32_t sub_140540ca0(void *a1, uint16_t a2, uint32_t a3);
void sub_140540cd0(struct s_140540cd0_0 *a1);
struct s_140541120_0 *sub_140541120(struct s_140541120_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5);
int32_t sub_140541530(struct s_140541530_0 *a1, struct s_140541530_1 *a2);
int8_t sub_1405415f0(struct s_1405415f0_0 *a1, void *a2, uint32_t a3);
void class_1461fc560__vf13(uint64_t a1, struct s_140541820_1 *a2);
uint64_t sub_140541830(uint128_t a1, uint128_t a2, uint128_t a3);
int32_t sub_140541880(struct class_1461fa450 *a1, struct s_140541880_1 *a2);
uint64_t sub_140541960(struct s_140541960_0 *a1, uint32_t a2);
int8_t sub_1405419a0(struct s_1405419a0_0 *a1, struct s_1405419a0_1 *a2, struct s_1405419a0_2 *a3, void *a4);
struct s_140541da0_0 *sub_140541da0(struct s_140541da0_0 *a1, struct s_140541da0_1 *a2);
int32_t sub_140541f60(struct s_140541f60_0 *a1, struct s_140541f60_1 *a2);

#ifdef __cplusplus
}
#endif
