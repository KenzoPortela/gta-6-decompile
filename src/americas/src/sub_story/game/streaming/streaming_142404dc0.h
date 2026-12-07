#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142405530_0 s_1400016d0_33
#define s_142404dc0_0 s_14134b0f0_0
#define s_142404e20_0 s_14134b0f0_0
#define s_142404e40_32 s_140001550_33
#define s_142404e40_33 s_1405db500_36
#define s_142405280_32 s_1401b6170_1
#define s_1424053e0_32 s_14003d350_38
#define s_142405470_32 s_14004d0b0_0
#define s_142405530_32 s_140032520_53
#define s_142405530_34 s_140001440_34

struct s_142404e40_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142404e40_0) == 36, "");
struct s_1424050d0_32 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424050d0_32) == 56, "");
struct s_142405530_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[64];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[24];
    uint8_t f0x6c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142405530_33) == 109, "");
#define s_1424050d0_0 class_1461dccc0
#define s_142404dc0_16 class_1461dd630

struct class_1461dccc0;
struct class_1461dd630;
struct class_1461dd890;
struct class_1465fb480;
struct s_14134b0f0_0;
#define s_142404dc0_16 class_1461dd630
struct class_1461dd630;
struct s_14134b0f0_0;
struct s_142404e40_0;
struct s_1400016d0_33;

extern const uint8_t g_1461dd630[];
extern const uint8_t g_1461df340[];
extern uint64_t g_14758fc18;

struct s_142404dc0_16 *sub_142404dc0(struct s_142404dc0_0 *a1);
uint64_t sub_142404e20(struct s_142404e20_0 *a1);
void sub_142404e40(struct s_142404e40_0 *a1);
uint128_t sub_142405010(void *a1);
void *sub_142405020(struct class_1465fb480 *a1, uint32_t a2);
uint64_t sub_142405050(void);
int8_t sub_142405060(void *a1);
void *sub_142405070(void *a1, uint32_t a2);
uint64_t sub_1424050a0(struct class_1461dccc0 *a1);
void sub_1424050d0(struct class_1461dccc0 *a1);
int32_t sub_142405270(void *a1, uint32_t a2);
void *sub_142405280(void *a1, void *a2);
int8_t sub_142405470(void *a1, uint32_t a2, uint32_t a3, float a4);
void *sub_142405510(void *a1, uint32_t a2);
void sub_142405530(struct s_142405530_0 *a1);

#ifdef __cplusplus
}
#endif
