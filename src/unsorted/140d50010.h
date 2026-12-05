#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d50010_1 s_1400016d0_33
#define s_140d507e0_0 s_1400016d0_33
#define s_140d50b40_0 s_1400016d0_33
#define s_140d51290_32 s_1400016d0_33
#define s_140d51560_0 s_1400016d0_33
#define s_140d50700_32 s_140070be0_32
#define s_140d510a0_32 s_140070be0_32
#define s_140d50010_0 s_140176410_0
#define s_140d50010_32 s_1400f3720_67
#define s_140d50010_33 s_1400778c0_32
#define s_140d50130_0 s_140d500e0_32
#define s_140d50410_0 s_140d500e0_32
#define s_140d500e0_33 s_140003c30_33
#define s_140d50130_1 s_140068c00_35
#define s_140d50130_33 s_140026960_0
#define s_140d50130_34 s_1400019e0_34
#define s_140d503a0_32 s_140057970_32
#define s_140d50410_1 s_1400ca9a0_35
#define s_140d50410_32 s_140d50130_32
#define s_140d50410_33 s_140026960_0
#define s_140d50410_34 s_1400019e0_34
#define s_140d50690_32 s_140057970_32
#define s_140d507e0_32 s_140068c00_35
#define s_140d507e0_33 s_140245e50_32
#define s_140d507e0_34 s_14000b5b0_33
#define s_140d50b40_32 s_140068c00_35
#define s_140d50b40_33 s_140050480_35
#define s_140d50b40_36 s_14000e570_38
#define s_140d50b40_37 s_1400019e0_34
#define s_140d50fa0_32 s_140057970_32
#define s_140d511b0_0 s_140d51010_0
#define s_140d51010_32 s_1405a72c0_34
#define s_140d51290_34 s_1400095e0_32
#define s_140d51560_32 s_140003c30_33
#define s_140d51560_33 s_140068c00_35
#define s_140d51560_34 s_140003730_35
#define s_140d51560_37 s_140574e10_41
#define s_140d51560_38 s_1400019e0_34
#define s_140d51860_32 s_140057970_32

struct s_140d500e0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d500e0_0) == 16, "");
struct s_140d500e0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[92];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d500e0_32) == 160, "");
struct s_140d50130_32 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d50130_32) == 24, "");
struct s_140d50700_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint32_t f0x40_32;
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d50700_0) == 73, "");
struct s_140d50b40_34 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d50b40_34) == 36, "");
struct s_140d51010_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[360];
    uint32_t f0x178_32;
    uint32_t f0x17c_32;
    uint64_t f0x180_64;
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[204];
    uint8_t f0x258_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d51010_0) == 601, "");
struct s_140d510a0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    union { uint32_t f0x50_32; float f0x50_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d510a0_0) == 84, "");
struct s_140d51290_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d51290_0) == 28, "");
struct s_140d51290_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[32];
    uint8_t f0x34_8;
    uint8_t _pad_0x35[3];
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d51290_33) == 60, "");
struct s_140d51560_35 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d51560_35) == 32, "");
struct s_140d51560_36 {
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d51560_36) == 248, "");
struct s_140d518d0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d518d0_0) == 16, "");
#define s_140d50b40_35 class_146545940

struct s_140176410_0;
struct s_1400016d0_33;
struct s_140d500e0_0;
struct s_140d500e0_32;
struct s_140068c00_35;
struct s_140d500e0_32;
struct s_1400ca9a0_35;
struct s_140d50700_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140d51010_0;
struct s_140d510a0_0;
struct s_140d51010_0;
struct s_140d51290_0;
struct s_1400016d0_33;
struct s_140d518d0_0;

extern uint64_t g_149e2d8c8;
extern uint16_t g_149e2d8d0;
extern uint64_t g_149e2d8e0;
extern uint16_t g_149e2d8e8;
extern uint64_t g_149e2d940;
extern uint16_t g_149e2d948;
extern uint64_t g_149e2d958;
extern uint16_t g_149e2d960;
extern uint32_t g_149fefe78;

void sub_140d50010(struct s_140d50010_0 *a1, struct s_140d50010_1 *a2, uint32_t a3);
void sub_140d500e0(struct s_140d500e0_0 *a1);
void sub_140d50130(struct s_140d50130_0 *a1, struct s_140d50130_1 *a2);
uint64_t sub_140d50390(uint32_t a1);
uint64_t sub_140d503a0(uint32_t a1);
void sub_140d50410(struct s_140d50410_0 *a1, struct s_140d50410_1 *a2);
uint64_t sub_140d50680(uint32_t a1);
uint64_t sub_140d50690(uint32_t a1);
void sub_140d50700(struct s_140d50700_0 *a1);
uint128_t sub_140d507d0(void *a1, void *a2);
void sub_140d507e0(struct s_140d507e0_0 *a1);
void sub_140d50b40(struct s_140d50b40_0 *a1);
uint64_t sub_140d50f90(uint32_t a1);
uint64_t sub_140d50fa0(uint32_t a1);
int16_t sub_140d51010(struct s_140d51010_0 *a1, void *a2, uint16_t a3);
void sub_140d510a0(struct s_140d510a0_0 *a1);
int8_t sub_140d511b0(struct s_140d511b0_0 *a1, uint64_t a2);
uint64_t sub_140d51290(struct s_140d51290_0 *a1);
void sub_140d51560(struct s_140d51560_0 *a1);
uint64_t sub_140d51850(uint32_t a1);
uint64_t sub_140d51860(uint32_t a1);
void sub_140d518d0(struct s_140d518d0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
