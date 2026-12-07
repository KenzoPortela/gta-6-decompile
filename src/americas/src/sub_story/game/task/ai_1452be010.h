#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452be180_32 s_140504600_1
#define s_1452be180_33 s_140060340_1

struct s_1452be010_0 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[262300];
    uint64_t f0x40138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452be010_0) == 262464, "");
struct s_1452be010_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[16];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[3];
    uint8_t f0x33_8;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452be010_32) == 64, "");
struct s_1452be010_33 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[68];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[20];
    uint8_t f0x88_8;
    uint8_t _pad_0x89[83];
    uint8_t f0xdc_8;
    uint8_t _pad_0xdd[275];
    uint64_t f0x1f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452be010_33) == 504, "");
#define s_1452be010_34 class_1464de9c0
#define s_1452be180_1 class_1464de9c0
#define s_1452be270_0 class_1464de9c0

struct s_1452be010_0;
#define s_1452be180_1 class_1464de9c0
struct class_1464de9c0;
#define s_1452be270_0 class_1464de9c0
struct class_1464de9c0;

void sub_1452be010(struct s_1452be010_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4);
int32_t sub_1452be180(void *a1, struct s_1452be180_1 *a2, void *a3, void *a4);
void *sub_1452be270(struct s_1452be270_0 *a1);

#ifdef __cplusplus
}
#endif
