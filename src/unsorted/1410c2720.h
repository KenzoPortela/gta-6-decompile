#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410c2c60_0 s_1404dd080_0
#define s_1410c2cc0_0 s_1404dd080_0
#define s_1410c35d0_0 s_1404dd080_0
#define s_1410c2d60_0 s_140003fc0_0
#define s_1410c3490_0 s_1400056a0_0
#define s_1410c35d0_33 s_140001830_35
#define s_1410c35d0_34 s_140001830_35
#define s_1410c35d0_35 s_140014c60_34
#define s_1410c35d0_36 s_140014c60_34
#define s_1410c35d0_40 s_140001830_35
#define s_1410c35d0_41 s_140150ab0_32
#define s_1410c35d0_42 s_140150ab0_32
#define s_1410c35d0_43 s_140001830_35
#define s_1410c35d0_44 s_140014c60_34
#define s_1410c35d0_45 s_140003fc0_0

struct s_1410c2ea0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c2ea0_0) == 64, "");
struct s_1410c35d0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c35d0_32) == 41, "");
struct s_1410c35d0_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c35d0_37) == 24, "");
struct s_1410c35d0_38 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c35d0_38) == 32, "");
struct s_1410c35d0_39 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c35d0_39) == 41, "");
#define s_1410c2720_32 class_146628a10
#define s_1410c2800_32 class_146628a10

struct class_146393b60;
struct class_146396d00;
struct s_1404dd080_0;
struct s_1404dd080_0;
struct s_140003fc0_0;
struct s_1410c2ea0_0;
struct s_1400056a0_0;
struct s_1404dd080_0;

extern uint64_t g_147ed1568;
extern uint64_t g_147ed55f0;

void sub_1410c2c60(struct s_1410c2c60_0 *a1, struct class_146393b60 *a2);
void sub_1410c2cc0(struct s_1410c2cc0_0 *a1);
struct s_1410c2d60_0 *sub_1410c2d60(struct s_1410c2d60_0 *a1);
void sub_1410c2ea0(struct s_1410c2ea0_0 *a1);
void sub_1410c3490(struct s_1410c3490_0 *a1);
void sub_1410c35d0(struct s_1410c35d0_0 *a1);

#ifdef __cplusplus
}
#endif
