#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14380e060_1 s_1400016d0_33
#define s_14380d2c0_2 s_1402cbb80_0
#define s_14380dba0_32 s_14006a130_0
#define s_14380dba0_33 s_140003340_34
#define s_14380dba0_34 s_1403ac9f0_33
#define s_14380dba0_35 s_140600b40_1
#define s_14380df50_0 s_140653e50_1
#define s_14380df50_32 s_140051bc0_1
#define s_14380e060_32 s_142002a40_16

struct s_14380d2c0_0 {
    uint8_t _pad_0x0[96];
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t _pad_0x64[108];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    uint8_t _pad_0xd4[108];
    union { uint32_t f0x140_32; float f0x140_f32; };
    uint8_t _pad_0x144[108];
    union { uint32_t f0x1b0_32; float f0x1b0_f32; };
    uint8_t _pad_0x1b4[108];
    union { uint32_t f0x220_32; float f0x220_f32; };
    uint8_t _pad_0x224[108];
    union { uint32_t f0x290_32; float f0x290_f32; };
    uint8_t _pad_0x294[12];
    union { uint32_t f0x2a0_32; float f0x2a0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14380d2c0_0) == 676, "");
struct s_14380dba0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14380dba0_0) == 40, "");
struct s_14380e0e0_0 {
    uint8_t _pad_0x0[928];
    uint64_t f0x3a0_64;
    uint8_t _pad_0x3a8[4];
    uint32_t f0x3ac_32;
    uint8_t _pad_0x3b0[40];
    uint32_t f0x3d8_32;
    uint8_t _pad_0x3dc[20];
    uint64_t f0x3f0_64;
    uint8_t _pad_0x3f8[76];
    uint32_t f0x444_32;
    uint8_t _pad_0x448[80];
    uint8_t f0x498_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14380e0e0_0) == 1177, "");

struct class_146565250;
struct s_14380d2c0_0;
struct s_1402cbb80_0;
struct s_14380dba0_0;
struct s_140653e50_1;
struct s_1400016d0_33;
struct s_14380e0e0_0;

uint128_t sub_14380d1c0(void *a1);
void sub_14380d2c0(struct s_14380d2c0_0 *a1, void *a2, struct s_14380d2c0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
void sub_14380d760(void *a1, void *a2);
uint64_t sub_14380dba0(struct s_14380dba0_0 *a1, uint32_t a2);
uint64_t sub_14380de80(uint128_t a1, float a2, uint64_t a3, void *a4);
void sub_14380df50(struct s_14380df50_0 *a1);
uint128_t sub_14380e060(void *a1, struct s_14380e060_1 *a2);
uint64_t sub_14380e0e0(struct s_14380e0e0_0 *a1, struct s_14380e060_1 *a2);

#ifdef __cplusplus
}
#endif
