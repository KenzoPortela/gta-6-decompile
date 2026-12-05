#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140eeb470_32 s_1400016d0_33
#define s_140eeb770_1 s_14002cd70_0
#define s_140eebe30_1 s_1405f0840_0
#define s_140eebe30_32 s_140aff260_32
#define s_140eeb470_1 s_1400e7bc0_33
#define s_140eeb470_2 s_140afe9c0_1
#define s_140eeb470_33 s_14003aff0_32
#define s_140eeb840_32 s_140049890_33
#define s_140eeb840_34 s_140025f40_2
#define s_140eebe30_34 s_140001440_32
#define s_140eebe30_35 s_140049ac0_32
#define s_145330dd0_2 s_1400016d0_33
#define s_145331270_0 s_1405f0bc0_0

struct s_140eeb470_34 {
    uint8_t _pad_0x0[4756];
    union { uint32_t f0x1294_32; float f0x1294_f32; };
    uint32_t f0x1298_32;
    union { uint32_t f0x129c_32; float f0x129c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eeb470_34) == 4768, "");
struct s_140eeb470_35 {
    uint8_t _pad_0x0[4244];
    union { uint32_t f0x1094_32; float f0x1094_f32; };
    uint8_t _pad_0x1098[4];
    union { uint32_t f0x109c_32; float f0x109c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eeb470_35) == 4256, "");
struct s_140eeb770_0 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eeb770_0) == 48, "");
struct s_140eebe30_2 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[36];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eebe30_2) == 44, "");
struct s_140eebe30_33 {
    uint8_t _pad_0x0[2120];
    uint64_t f0x848_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eebe30_33) == 2128, "");
struct s_140eebe30_36 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[352];
    uint32_t f0x1cc_32;
    uint64_t f0x1d0_64;
    uint64_t f0x1d8_64;
    uint32_t f0x1e0_32;
    uint8_t _pad_0x1e4[16];
    uint32_t f0x1f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eebe30_36) == 504, "");
struct s_140eebe30_37 {
    uint8_t _pad_0x0[460];
    uint32_t f0x1cc_32;
    uint64_t f0x1d0_64;
    uint64_t f0x1d8_64;
    uint32_t f0x1e0_32;
    uint8_t _pad_0x1e4[16];
    uint32_t f0x1f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eebe30_37) == 504, "");
#define s_140eeb840_33 class_1463e2310
#define s_140eeb470_0 class_146515190
#define s_140eebe30_0 class_146515190

struct class_146515190;
struct s_1400e7bc0_33;
struct s_140afe9c0_1;
struct s_140eeb770_0;
struct s_14002cd70_0;
struct s_1405f0840_0;
struct s_140eebe30_2;
struct s_1400016d0_33;
struct s_1405f0bc0_0;
#define s_145331270_2 class_1463e5de0
struct class_1463e5de0;

extern uint8_t g_146c31474[];
extern uint32_t g_146c31480;
extern uint32_t g_146c3148c;
extern uint32_t g_146c31498;
extern uint32_t g_146c314a4;
extern uint32_t g_146c314b0;
extern uint32_t g_146c314bc;
extern uint32_t g_146c314c8;
extern uint32_t g_146c314d4;
extern uint32_t g_146c314e0;
extern uint32_t g_146c314ec;
extern uint32_t g_146c314f8;
extern uint32_t g_146c31504;
extern uint32_t g_146c31510;
extern uint32_t g_146c3151c;
extern uint32_t g_146c31528;
extern uint32_t g_146c31534;
extern uint32_t g_146c31540;
extern uint32_t g_146c3154c;
extern uint32_t g_146c31558;
extern uint32_t g_146c31564;
extern uint32_t g_146c31570;
extern uint32_t g_146c3157c;
extern uint32_t g_146c31588;
extern uint32_t g_146c31594;
extern uint32_t g_146c315a0;
extern uint32_t g_146c315ac;
extern uint32_t g_146c315b8;

void sub_140eeb470(struct class_146515190 *a1, struct s_140eeb470_1 *a2, struct s_140eeb470_2 *a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7);
double sub_140eeb770(struct s_140eeb770_0 *a1, struct s_140eeb770_1 *a2);
float sub_140eeb810(float a1, uint128_t a2);
uint64_t sub_140eeb840(uint32_t a1, uint32_t a2, void *a3, void *a4);
void sub_140eeb9d0(struct s_145331270_0 *a1, uint32_t a2, struct s_145331270_2 *a3, uint32_t a4);
void sub_140eebbf0(uint64_t a1, uint32_t a2, struct s_145330dd0_2 *a3);
void sub_140eebe30(struct class_146515190 *a1, struct s_140eebe30_1 *a2, struct s_140eebe30_2 *a3, uint8_t a4, uint64_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
