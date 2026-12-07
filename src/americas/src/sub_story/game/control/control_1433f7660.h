#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433f7a60_32 s_1400016d0_33
#define s_1433f7bf0_16 s_1400016d0_33
#define s_1433f7bf0_32 s_1400016d0_33
#define s_1433f7660_1 s_14006aff0_33
#define s_1433f7a60_33 s_1433f7660_32
#define s_1433f7660_33 s_140001440_32
#define s_1433f7660_36 s_14010e990_2
#define s_1433f79c0_32 s_140001140_32
#define s_1433f79c0_33 s_1400525e0_33
#define s_1433f7a60_1 s_140001440_32
#define s_1433f8d20_1 s_1433f7a60_1
#define s_1433f7a60_34 s_140001440_34
#define s_1433f9120_0 s_1433f7f10_0
#define s_1433f7f10_32 s_14007c4d0_32
#define s_1433f7f10_33 s_140051d40_34
#define s_1433f7f10_34 s_14012c540_34
#define s_1433f8e60_1 s_14000a690_32
#define s_1433f8ef0_1 s_1433f8e60_1
#define s_1433f9050_1 s_1433f8e60_1
#define s_1433f8ef0_0 s_140103c40_33
#define s_1433f8ef0_33 s_140007f90_1
#define s_1433f9120_1 s_1400f9050_37
#define s_144e4e250_0 s_14003bdc0_0

struct s_1433f7660_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[108];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[1424];
    uint32_t f0x638_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433f7660_32) == 1596, "");
struct s_1433f7660_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[96];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433f7660_34) == 140, "");
struct s_1433f7660_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433f7660_35) == 32, "");
struct s_1433f77e0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[144];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[1292];
    uint32_t f0x5b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433f77e0_32) == 1464, "");
struct s_1433f7f10_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[16];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[32];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[28];
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[12];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t f0x8c_8;
    uint8_t f0x8d_8;
    uint8_t f0x8e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433f7f10_0) == 143, "");
struct s_1433f8ef0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433f8ef0_32) == 16, "");
#define s_1433f7a60_0 class_146401930
#define s_1433f7bf0_0 class_146401930

struct class_146401200;
struct class_146401930;
struct s_14006aff0_33;
struct s_140001440_32;
struct s_1433f7f10_0;
struct s_140001440_32;
struct s_14000a690_32;
struct s_140103c40_33;
struct s_14000a690_32;
struct s_14000a690_32;
struct s_1433f7f10_0;
struct s_1400f9050_37;
struct s_14003bdc0_0;

int8_t sub_1433f7a50(float a1, uint8_t a2);
void sub_1433f7b80(void *a1, void *a2, void *a3);
void sub_1433f7f10(struct s_1433f7f10_0 *a1, struct s_144e4e250_0 *a2, struct s_1433f8d20_1 *a3, struct class_146401200 *a4, uint64_t a5);
uint64_t sub_1433f8ca0(int32_t a1);
void sub_1433f8d20(void *a1, struct s_1433f8d20_1 *a2);
void sub_1433f8e60(struct s_1433f8ef0_0 *a1, struct s_1433f8e60_1 *a2, uint32_t a3, uint32_t a4);
void sub_1433f8ef0(struct s_1433f8ef0_0 *a1, struct s_1433f8ef0_1 *a2, int32_t a3, uint8_t a4);
void sub_1433f9050(void *a1, struct s_1433f9050_1 *a2, uint32_t a3, uint8_t a4);
int8_t sub_1433f9120(struct s_1433f9120_0 *a1, struct s_1433f9120_1 *a2);

#ifdef __cplusplus
}
#endif
