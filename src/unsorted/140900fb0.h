#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409014c0_33 s_140562ff0_16
#define s_140900fb0_33 s_140003c30_33
#define s_140900fb0_34 s_1401416f0_33
#define s_140901370_0 s_140901310_0
#define s_140901350_32 s_14001b020_1
#define s_1409014c0_32 s_140901480_32
#define s_140901680_0 s_140676570_32

struct s_140900fb0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[364];
    uint32_t f0x17c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140900fb0_0) == 384, "");
struct s_1409012f0_0 {
    uint8_t _pad_0x0[1116];
    uint32_t f0x45c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409012f0_0) == 1120, "");
struct s_140901310_0 {
    uint8_t _pad_0x0[1080];
    union { uint32_t f0x438_32; float f0x438_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140901310_0) == 1084, "");
struct s_140901330_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140901330_32) == 1096, "");
struct s_140901330_33 {
    uint8_t _pad_0x0[2408];
    uint64_t f0x968_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140901330_33) == 2416, "");
struct s_140901480_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[108];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140901480_32) == 160, "");
struct s_140901530_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140901530_32) == 1096, "");
struct s_140901530_33 {
    uint8_t _pad_0x0[2400];
    uint64_t f0x960_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140901530_33) == 2408, "");
struct s_140901660_0 {
    uint8_t _pad_0x0[2224];
    uint8_t f0x8b0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140901660_0) == 2225, "");
struct s_1409016b0_0 {
    uint8_t _pad_0x0[1080];
    union { uint32_t f0x438_32; float f0x438_f32; };
    union { uint32_t f0x43c_32; float f0x43c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409016b0_0) == 1088, "");
#define s_140900fb0_32 class_146514390
#define s_1409013e0_0 class_146514390
#define s_140901480_0 class_146514390
#define s_1409014c0_0 class_146514390
#define s_140901390_16 class_1465fb480
#define s_140901390_32 class_1465fb480

#define s_140054d50_0 class_1461fd800
struct class_1461fd800;
struct s_140900fb0_0;
struct s_1409012f0_0;
struct s_140901310_0;
struct s_140901310_0;
#define s_1409013e0_0 class_146514390
struct class_146514390;
#define s_140901480_0 class_146514390
struct class_146514390;
#define s_1409014c0_0 class_146514390
struct class_146514390;
struct s_140901660_0;
struct s_140676570_32;
struct s_1409016b0_0;

extern uint64_t g_1499ab300;

int32_t sub_140900fb0(struct s_140900fb0_0 *a1);
void sub_1409012f0(struct s_1409012f0_0 *a1);
void sub_140901310(struct s_140901310_0 *a1, float a2);
void sub_140901330(void *a1);
int32_t sub_140901350(struct s_140054d50_0 *a1, void *a2);
__regs_t sub_140901370(struct s_140901370_0 *a1, float a2);
void sub_140901390(void *a1, uint128_t a2);
void sub_1409013e0(struct s_1409013e0_0 *a1, float a2, float a3);
void sub_140901480(struct s_140901480_0 *a1);
int32_t sub_1409014c0(struct s_1409014c0_0 *a1, uint8_t a2);
void sub_140901530(void *a1, void *a2);
void sub_1409015e0(struct s_1409012f0_0 *a1, uint128_t a2);
void sub_140901660(struct s_140901660_0 *a1, uint8_t a2);
__regs_t sub_140901680(struct s_140901680_0 *a1, uint8_t a2);
__regs_t sub_1409016b0(struct s_1409016b0_0 *a1, float a2, float a3);

#ifdef __cplusplus
}
#endif
