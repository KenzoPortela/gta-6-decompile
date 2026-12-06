#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140dcd180_0 s_1400016d0_33
#define s_140dccb30_0 s_140240e40_0
#define s_140dcd060_0 s_140240e40_0
#define s_140dccb30_35 s_140addd60_32
#define s_140dccb30_32 s_14042b6f0_32
#define s_140dccb30_34 s_1401cb630_33
#define s_140dccb30_37 s_140014c20_0
#define s_140dcd060_34 s_140001440_32
#define s_140dcd060_35 s_140bee830_32
#define s_140dcd1d0_32 s_1405dbe70_32
#define s_140dcd1d0_33 s_140127cd0_33

struct s_140dccb30_33 {
    uint8_t _pad_0x0[80];
    uint16_t f0x50_16;
    uint8_t _pad_0x52[2];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[32];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dccb30_33) == 128, "");
struct s_140dccb30_36 {
    uint8_t _pad_0x0[864];
    uint64_t f0x360_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dccb30_36) == 872, "");
struct s_140dcd060_32 {
    uint8_t _pad_0x0[1481];
    uint8_t f0x5c9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dcd060_32) == 1482, "");
struct s_140dcd060_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[440];
    uint64_t f0x1c0_64;
    uint8_t _pad_0x1c8[448];
    uint32_t f0x388_32;
    uint32_t f0x38c_32;
    uint8_t _pad_0x390[40];
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[27];
    uint8_t f0x3d7_8;
    uint8_t _pad_0x3d8[5];
    uint8_t f0x3dd_8;
    uint8_t f0x3de_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dcd060_33) == 991, "");
#define s_140dcd1d0_0 class_146627820

struct class_146627820;
struct s_140240e40_0;
struct s_140240e40_0;
struct s_1400016d0_33;

void sub_140dccb30(struct s_140dccb30_0 *a1);
int32_t sub_140dcd060(struct s_140dcd060_0 *a1);
int8_t sub_140dcd170(float a1);
int8_t sub_140dcd180(struct s_140dcd180_0 *a1, uint32_t a2);
void *sub_140dcd1d0(struct class_146627820 *a1, uint8_t a2);
int8_t sub_140dcd2f0(uint32_t a1);

#ifdef __cplusplus
}
#endif
