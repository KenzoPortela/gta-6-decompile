#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f3d090_0 s_1401eadd0_0
#define s_144f3d0c0_32 s_1401eadd0_0
#define s_144f3ce70_32 s_144de4d20_32
#define s_144f3cfe0_32 s_140001440_32
#define s_144f3cfe0_33 s_140001440_32
#define s_144f3d090_32 s_14003d350_38
#define s_144f3d0c0_33 s_14003d350_38
#define s_144f3d0c0_34 s_1400065c0_32
#define s_144f3d1c0_37 s_140082520_32
#define s_144f3d320_32 s_140007de0_32
#define s_144f3d380_34 s_140057960_0

struct s_144f3d1c0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[148];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[104];
    uint8_t f0x120_8;
    uint8_t _pad_0x121[391];
    uint64_t f0x2a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f3d1c0_32) == 688, "");
struct s_144f3d1c0_33 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[764];
    uint32_t f0x39c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f3d1c0_33) == 928, "");
struct s_144f3d1c0_34 {
    uint8_t _pad_0x0[43];
    uint8_t f0x2b_8;
    uint8_t _pad_0x2c[880];
    uint32_t f0x39c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f3d1c0_34) == 928, "");
struct s_144f3d1c0_35 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[26];
    uint8_t f0x2b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f3d1c0_35) == 44, "");
struct s_144f3d1c0_36 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[63];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f3d1c0_36) == 84, "");
struct s_144f3d380_32 {
    uint8_t _pad_0x0[288];
    uint8_t f0x120_8;
    uint8_t _pad_0x121[367];
    uint64_t f0x290_64;
    uint8_t _pad_0x298[216];
    uint32_t f0x370_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f3d380_32) == 884, "");
struct s_144f3d380_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[784];
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f3d380_33) == 840, "");
#define s_144f3cc90_0 class_1465a95e0
#define s_144f3cd50_0 class_1465a95e0
#define s_144f3cd70_0 class_1465a95e0
#define s_144f3cc90_32 class_1465fb190
#define s_144f3cd70_32 class_1465fb190
#define s_144f3cfe0_34 class_1465fb190
#define s_144f3d0c0_0 class_1465fb960
#define s_144f3cfc0_0 class_146681b90

struct class_1465a95e0;
struct class_1465fb670;
struct class_1465fb960;
struct class_1465fc210;
#define s_144f3cc90_0 class_1465a95e0
struct class_1465a95e0;
#define s_144f3cd50_0 class_1465a95e0
struct class_1465a95e0;
#define s_144f3cd70_0 class_1465a95e0
struct class_1465a95e0;
#define s_144f3cfc0_0 class_146681b90
struct class_146681b90;
struct s_1401eadd0_0;

extern const uint8_t g_1461e0228[];
extern const uint8_t g_1465a9698[];
extern const uint8_t g_1465a969c[];

void sub_144f3cc90(struct s_144f3cc90_0 *a1);
void sub_144f3cd50(struct s_144f3cd50_0 *a1, uint64_t a2);
void sub_144f3cd70(struct s_144f3cd70_0 *a1);
void *sub_144f3ce30(void *a1, void *a2);
void *sub_144f3ce70(void *a1);
void *sub_144f3cfc0(struct s_144f3cfc0_0 *a1, uint8_t a2);
void *class_1465fb960__vf20(struct class_1465fb960 *self, uint32_t a2);
void *sub_144f3d090(struct s_144f3d090_0 *a1);
void *sub_144f3d0c0(struct class_1465fb960 *a1);
void *class_1465fb670__vf25(struct class_1465fb670 *self, void *a2);
int32_t class_1465a95e0__vf16(struct class_1465a95e0 *self);
uint64_t sub_144f3d320(void *a1);
int32_t class_1465fc210__vf16(struct class_1465fc210 *self);

#ifdef __cplusplus
}
#endif
