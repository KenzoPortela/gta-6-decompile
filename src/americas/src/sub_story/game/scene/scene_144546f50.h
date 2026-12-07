#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144547cd0_0 s_140004c80_0
#define s_144547030_0 s_14018e5b0_0
#define s_144547490_0 s_14018e5b0_0
#define s_144547de0_0 s_14018e5b0_0
#define s_144546f50_1 s_1419f7fe0_32
#define s_144547030_1 s_1419f7fe0_32
#define s_144547490_1 s_1419f7fe0_32
#define s_144547030_32 s_144546f50_32
#define s_144547490_32 s_144546f50_32
#define s_144547030_33 s_140001440_34
#define s_144547490_34 s_144547030_34
#define s_144547490_33 s_140001440_34
#define s_144547490_35 s_1401279b0_32
#define s_144547490_36 s_140001440_34
#define s_144547d70_1 s_140025f40_2
#define s_144547d70_2 s_140025f40_2

struct s_144546f50_32 {
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[52];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[4];
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[16];
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[20];
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[1];
    uint8_t f0xf1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144546f50_32) == 242, "");
struct s_144547030_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[88];
    uint32_t f0x78_32;
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint8_t _pad_0x80[4];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[4];
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144547030_34) == 144, "");
struct s_144547f80_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144547f80_0) == 160, "");
#define s_144547d70_0 class_1465fb480
#define s_144547de0_32 class_1465fb480
#define s_144546f50_0 class_14662bf00

struct class_14662bf00;
struct s_1419f7fe0_32;
struct s_1419f7fe0_32;
struct s_1419f7fe0_32;
struct s_140004c80_0;
#define s_144547d70_0 class_1465fb480
struct class_1465fb480;
struct s_140025f40_2;
struct s_140025f40_2;
struct s_144547f80_0;

extern const uint8_t g_146768f98[];
extern uint8_t g_149e2feec;
extern uint8_t g_149e2fefc;

void sub_144546f50(struct class_14662bf00 *a1, struct s_144546f50_1 *a2);
void sub_144547030(struct class_14662bf00 *a1, struct s_144547030_1 *a2, uint32_t a3);
void sub_144547490(struct class_14662bf00 *a1, struct s_144547490_1 *a2);
int32_t sub_144547cd0(struct s_144547cd0_0 *a1);
void sub_144547d70(struct s_144547d70_0 *a1, struct s_144547d70_1 *a2, struct s_144547d70_2 *a3);
float sub_144547dc0(uint128_t a1, uint128_t a2, uint128_t a3);
float sub_144547de0(struct class_14662bf00 *a1, void *a2);
int32_t sub_144547f80(struct s_144547f80_0 *a1);

#ifdef __cplusplus
}
#endif
