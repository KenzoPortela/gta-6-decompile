#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d9a540_32 s_1400016d0_33
#define s_140d9a540_33 s_14008e810_0
#define s_140d9a930_32 s_14008e810_0
#define s_140d9a930_33 s_14008e810_0
#define s_140d9a930_0 s_1401e87d0_0
#define s_140d9a930_34 s_1408e6660_32
#define s_140d9a540_34 s_1400ce820_33
#define s_140d9a540_35 s_14014ea90_34
#define s_140d9a540_36 s_1400df830_33
#define s_140d9a540_37 s_14000b5b0_33
#define s_140d9a750_32 s_1403b85a0_0
#define s_140d9a750_33 s_140003c30_33

struct s_140d9a930_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[656];
    union { uint32_t f0x2c4_32; float f0x2c4_f32; };
    uint8_t _pad_0x2c8[96];
    uint32_t f0x328_32;
    uint8_t _pad_0x32c[4];
    uint64_t f0x330_64;
    uint8_t _pad_0x338[330];
    uint8_t f0x482_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9a930_35) == 1155, "");
#define s_140d9a750_0 class_1462e6510
#define s_140d9a8c0_0 class_146523ca0
#define s_140d9a8e0_0 class_146523ca0
#define s_140d9a930_36 class_146657060
#define s_140d9a930_37 class_146657060

struct class_146523ca0;
struct class_1466503a0;
#define s_140d9a750_0 class_1462e6510
struct class_1462e6510;

extern const uint8_t g_1461766d0[];

void sub_140d9a750(struct s_140d9a750_0 *a1, void *a2);
void sub_140d9a8c0(struct class_146523ca0 *a1);
void sub_140d9a8d0(struct class_146523ca0 *a1);
float sub_140d9a8e0(struct class_146523ca0 *a1);
void sub_140d9a930(struct class_146523ca0 *a1);

#ifdef __cplusplus
}
#endif
