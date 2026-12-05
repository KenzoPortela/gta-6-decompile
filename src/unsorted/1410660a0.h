#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141067650_34 s_14002eb40_35
#define s_141067650_33 s_140038650_32
#define s_141066370_1 s_140047ce0_0
#define s_141066cf0_32 s_140047ce0_0
#define s_1410672c0_0 s_140047ce0_0
#define s_141066370_2 s_14034d990_32
#define s_141066cf0_3 s_14034d990_32
#define s_1410660a0_0 s_140a6d590_33
#define s_1410660a0_32 s_14006bc20_32
#define s_1410660a0_33 s_14000b830_32
#define s_1410660a0_34 s_140080e00_33
#define s_141066200_32 s_140014c60_34
#define s_141066370_32 s_1401774e0_33
#define s_141066b00_32 s_1400f8e20_33
#define s_141066cf0_2 s_140003730_35
#define s_141066cf0_34 s_14000b830_32
#define s_141066cf0_35 s_140080e00_33
#define s_141066cf0_37 s_1400044d0_32
#define s_141067180_0 s_140051d40_34
#define s_141067180_32 s_14000e570_38
#define s_141067180_33 s_1400019e0_34
#define s_141067700_3 s_140073030_34
#define s_141067700_32 s_1400044d0_32
#define s_141067a10_1 s_141067700_32
#define s_141067700_33 s_140218480_32
#define s_141067700_34 s_140218480_32

struct s_141066200_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141066200_0) == 24, "");
struct s_141066370_33 {
    uint8_t _pad_0x0[92];
    uint8_t f0x5c_8;
    uint8_t _pad_0x5d[3];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141066370_33) == 100, "");
struct s_141066b00_0 {
    uint8_t _pad_0x0[84];
    uint64_t f0x54_64;
    uint8_t _pad_0x5c[30];
    uint8_t f0x7a_8;
    uint8_t f0x7b_8;
    uint8_t _pad_0x7c[8];
    uint8_t f0x84_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141066b00_0) == 133, "");
struct s_141066cf0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141066cf0_0) == 58, "");
struct s_141066cf0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141066cf0_36) == 16, "");
struct s_141067a10_3 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141067a10_3) == 52, "");
#define s_141067650_32 class_146208640
#define s_141066cf0_33 class_146544f20
#define s_1410672c0_32 class_146544f20

struct s_140a6d590_33;
struct s_141066200_0;
struct s_140047ce0_0;
struct s_14034d990_32;
struct s_141066b00_0;
struct s_141066cf0_0;
struct s_140003730_35;
struct s_14034d990_32;
struct s_140051d40_34;
struct s_140047ce0_0;
struct s_140073030_34;
struct s_1400044d0_32;
struct s_141067a10_3;
#define s_144e25a70_0 class_146208640
struct class_146208640;

extern const uint8_t g_146178b50[];
extern uint32_t g_14929bd04;
extern uint8_t g_14929bd08[];
extern uint32_t g_14929bd10;
extern uint8_t g_14929bd14[];

void sub_1410660a0(struct s_1410660a0_0 *a1, struct s_141066370_2 *a2, uint32_t a3);
void *sub_141066200(struct s_141066200_0 *a1, uint64_t a2);
int8_t sub_141066370(void *a1, struct s_141066370_1 *a2, struct s_141066370_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6);
uint64_t sub_141066b00(struct s_141066b00_0 *a1, int32_t a2, int32_t a3, uint32_t a4, uint8_t a5);
int32_t sub_141066cf0(struct s_141066cf0_0 *a1, int32_t a2, struct s_141066cf0_2 *a3, struct s_141066cf0_3 *a4, uint32_t a5, uint8_t a6);
uint128_t sub_141067160(void *a1);
void sub_141067180(struct s_141067180_0 *a1);
int32_t sub_1410672c0(struct s_1410672c0_0 *a1, void *a2, uint8_t a3);
void sub_1410675e0(void *a1, void *a2, uint32_t a3);
void sub_141067650(void *a1, struct s_144e25a70_0 *a2, uint32_t a3);
void sub_141067700(uint64_t a1, void *a2, int32_t a3, struct s_141067700_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8);
void sub_141067a10(void *a1, struct s_141067a10_1 *a2, int32_t a3, struct s_141067a10_3 *a4);

#ifdef __cplusplus
}
#endif
