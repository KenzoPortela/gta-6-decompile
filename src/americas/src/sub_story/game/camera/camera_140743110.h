#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140743110_1 s_14021e4b0_1
#define s_140743490_2 s_14002cac0_1
#define s_140743520_1 s_140004ce0_1
#define s_144ea3130_1 s_140118cb0_49

struct s_1407434c0_32 {
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407434c0_32) == 128, "");
struct s_140743520_0 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[40];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[36];
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140743520_0) == 176, "");
struct s_1407435e0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[20];
    uint64_t f0x2c_64;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407435e0_1) == 65, "");
struct s_1407435e0_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[24];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407435e0_2) == 76, "");
#define s_140743110_32 class_146676680
#define s_140743110_0 class_1466784a0
#define s_140743470_0 class_1466784a0
#define s_1407434c0_0 class_1466784a0
#define s_1407435e0_0 class_1466784a0

struct class_1466784a0;
struct s_14021e4b0_1;
struct s_14002cac0_1;
struct s_140743520_0;
struct s_140004ce0_1;
struct s_1407435e0_1;
struct s_1407435e0_2;
struct s_140118cb0_49;

void sub_140743110(struct class_1466784a0 *a1, struct s_140743110_1 *a2);
void *sub_140743470(struct class_1466784a0 *a1, uint32_t a2);
void sub_140743490(uint32_t a1, void *a2, struct s_140743490_2 *a3, uint32_t a4);
void *sub_1407434c0(struct class_1466784a0 *a1, uint32_t a2);
void sub_140743520(struct s_140743520_0 *a1, struct s_140743520_1 *a2);
void sub_1407435e0(struct class_1466784a0 *a1, struct s_1407435e0_1 *a2, struct s_1407435e0_2 *a3, struct s_144ea3130_1 *a4);

#ifdef __cplusplus
}
#endif
