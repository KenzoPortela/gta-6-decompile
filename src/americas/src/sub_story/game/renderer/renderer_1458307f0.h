#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458309a0_2 s_1409a4d50_2
#define s_145830b70_1 s_1409a55f0_1
#define s_1458309a0_1 s_145830810_32
#define s_1458309a0_33 s_14000b0e0_35
#define s_145830da0_32 s_14067bf30_34
#define s_145831140_32 s_140001440_32
#define s_145831140_33 s_140b2fe90_39
#define s_145831260_0 s_1401994f0_36
#define s_1409a5640_2 s_14034fa30_0
#define s_142f2d740_3 s_1409a4d50_2

struct s_145830810_32 {
    uint8_t _pad_0x0[44];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[105];
    uint8_t f0x99_8;
    uint8_t _pad_0x9a[322];
    uint32_t f0x1dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145830810_32) == 480, "");
struct s_145831140_2 {
    uint8_t _pad_0x0[80];
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint8_t _pad_0x54[8];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[4];
    uint8_t f0x64_8;
    uint8_t _pad_0x65[1];
    uint8_t f0x66_8;
    uint8_t f0x67_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145831140_2) == 104, "");
#define s_1458309a0_32 class_146398cb0
#define s_1458308f0_0 class_146398cd8
#define s_145830950_0 class_146398cd8
#define s_145830b40_0 class_146398cd8
#define s_145830b70_0 class_146398cd8
#define s_145830bb0_0 class_146398cd8
#define s_145830da0_0 class_146398cd8
#define s_145831140_0 class_146398cd8

struct class_146398670;
struct class_146398cb0;
#define s_1409a5640_0 class_146398cd8
struct class_146398cd8;
struct s_14034fa30_0;
#define s_1409a68d0_0 class_146398cd8
struct class_146398cd8;
struct s_141ae5250_0;
struct s_1409a4d50_2;
#define s_1458308f0_0 class_146398cd8
struct class_146398cd8;
#define s_145830950_0 class_146398cd8
struct class_146398cd8;
struct s_145830810_32;
struct s_1409a4d50_2;
#define s_145830b40_0 class_146398cd8
struct class_146398cd8;
#define s_145830b70_0 class_146398cd8
struct class_146398cd8;
struct s_1409a55f0_1;
#define s_145830bb0_0 class_146398cd8
struct class_146398cd8;
#define s_145830da0_0 class_146398cd8
struct class_146398cd8;
#define s_145831140_0 class_146398cd8
struct class_146398cd8;
struct s_145831140_2;
struct s_1401994f0_36;

extern uint8_t g_147ed6068;
extern uint32_t g_14a0205bc;
extern uint32_t g_14a0205c0;
extern uint32_t g_14a0205c4;
extern uint32_t g_14a0205c8;
extern uint8_t g_14a0205cc[];
extern uint8_t g_14a0205d0[];
extern uint8_t g_14a0205d4[];
extern uint8_t g_14a0205d8[];
extern uint32_t g_14a0205fc;
extern uint32_t g_14a020600;
extern uint32_t g_14a020604;
extern uint32_t g_14a020608;
extern uint32_t g_14a02060c;
extern uint32_t g_14a020610;
extern uint32_t g_14a020614;
extern uint32_t g_14a020618;
extern uint32_t g_14a02061c;
extern uint32_t g_14a020620;
extern uint32_t g_14a020624;
extern uint32_t g_14a020628;
extern uint8_t g_14a02062c[];
extern uint8_t g_14a020630[];
extern uint8_t g_14a020634[];
extern uint8_t g_14a020638[];
extern uint32_t g_14a02063c;
extern uint32_t g_14a020640;
extern uint32_t g_14a020644;
extern uint32_t g_14a020648;

int32_t class_1463985b0__vf5(uint64_t a1, struct s_1409a5640_0 *a2, uint32_t a3, struct class_146398cb0 *a4, uint64_t a5);
int32_t sub_145830810(struct s_1409a5640_0 *a1, uint32_t a2, struct class_146398cb0 *a3, struct s_142f2d740_3 *a4);
int32_t sub_1458308f0(struct s_1458308f0_0 *a1);
int32_t sub_145830950(struct s_145830950_0 *a1);
void *sub_1458309a0(struct s_1409a68d0_0 *a1, struct s_1458309a0_1 *a2, struct s_1458309a0_2 *a3);
uint64_t sub_145830b40(struct s_145830b40_0 *a1);
void sub_145830b70(struct s_145830b70_0 *a1, struct s_145830b70_1 *a2, struct s_1409a5640_2 *a3);
uint64_t sub_145830bb0(struct s_145830bb0_0 *a1);
void sub_145830da0(struct s_145830da0_0 *a1);
void sub_145831140(struct s_145831140_0 *a1, struct s_145831260_0 *a2, struct s_145831140_2 *a3);
void sub_145831260(struct s_145831260_0 *a1, uint128_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
