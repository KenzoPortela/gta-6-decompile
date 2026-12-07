#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14530f2d0_1 s_1400016d0_33
#define s_14530f2d0_33 s_1400016d0_33
#define s_145310110_1 s_1400016d0_33
#define s_14530f2d0_37 s_14002cd70_0
#define s_14530f2d0_43 s_14002cd70_0
#define s_145310110_32 s_140337500_0
#define s_145310650_0 s_140337500_0
#define s_14530f2d0_0 s_1405a02c0_0
#define s_14530f2d0_41 s_1405a6d70_2
#define s_14530f2d0_35 s_1400ca9a0_35
#define s_14530f2d0_40 s_1401004e0_35
#define s_14530f2d0_44 s_1401fc5c0_126
#define s_14530f2d0_45 s_140001440_32
#define s_14530f2d0_47 s_1401fc5c0_126
#define s_14530f2d0_49 s_142b84ff0_32
#define s_145310110_33 s_1400044d0_16
#define s_145310110_34 s_14007cb10_16
#define s_145310110_35 s_140026960_0
#define s_1453105f0_32 s_140026960_0

struct s_14530f2d0_32 {
    uint8_t _pad_0x0[1088];
    uint8_t f0x440_8;
    uint8_t f0x441_8;
    uint8_t f0x442_8;
    uint8_t f0x443_8;
    uint8_t _pad_0x444[3492];
    uint64_t f0x11e8_64;
    uint8_t _pad_0x11f0[448];
    uint64_t f0x13b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14530f2d0_32) == 5048, "");
struct s_14530f2d0_34 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14530f2d0_34) == 2352, "");
struct s_14530f2d0_38 {
    uint8_t _pad_0x0[10256];
    union { uint32_t f0x2810_32; float f0x2810_f32; };
    uint8_t _pad_0x2814[228];
    uint16_t f0x28f8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14530f2d0_38) == 10490, "");
struct s_14530f2d0_39 {
    uint8_t _pad_0x0[5696];
    uint64_t f0x1640_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14530f2d0_39) == 5704, "");
struct s_14530f2d0_46 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14530f2d0_46) == 2208, "");
struct s_14530f2d0_48 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14530f2d0_48) == 40, "");
struct s_145310110_0 {
    uint8_t _pad_0x0[96];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145310110_0) == 120, "");
#define s_14530f2d0_36 class_14653e240
#define s_14530f2d0_42 class_14653e240

struct s_1405a02c0_0;
struct s_1400016d0_33;
struct s_145310110_0;
struct s_1400016d0_33;
struct s_140337500_0;

extern uint8_t g_148767271;
extern uint32_t g_148767274;

int32_t sub_14530f2d0(struct s_14530f2d0_0 *a1, struct s_14530f2d0_1 *a2, void *a3);
int8_t sub_145310110(struct s_145310110_0 *a1, struct s_145310110_1 *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint64_t a11, uint64_t a12);
void *sub_1453105f0(uint16_t a1);
struct s_145310650_0 *sub_145310610(uint32_t a1, void *a2, uint32_t a3);
int16_t sub_145310650(struct s_145310650_0 *a1, void *a2, uint32_t a3);
float sub_145310670(void *a1, int32_t a2, void *a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint64_t a11, uint64_t a12);
int8_t sub_1453108e0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
