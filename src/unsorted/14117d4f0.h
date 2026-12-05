#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14117d4f0_32 s_1400016d0_33
#define s_14117df90_32 s_1400016d0_33
#define s_14117d4f0_0 s_140acfe80_0
#define s_14117d720_0 s_140acfe80_0
#define s_14117d8f0_0 s_140acfe80_0
#define s_14117db80_0 s_140acfe80_0
#define s_14117df90_0 s_140acfe80_0
#define s_14117d4f0_33 s_1401e8d30_33
#define s_14117dd20_3 s_140060340_1
#define s_14117de10_32 s_14001b020_1

struct s_14117d4f0_34 {
    uint8_t _pad_0x0[264];
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint8_t _pad_0x10c[168];
    uint32_t f0x1b4_32;
    uint8_t _pad_0x1b8[4];
    uint8_t f0x1bc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117d4f0_34) == 445, "");
struct s_14117d6c0_0 {
    uint8_t _pad_0x0[3116];
    uint8_t f0xc2c_8;
    uint8_t _pad_0xc2d[443];
    uint32_t f0xde8_32;
    uint8_t f0xdec_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117d6c0_0) == 3565, "");
struct s_14117da70_32 {
    uint8_t _pad_0x0[1068];
    uint32_t f0x42c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117da70_32) == 1072, "");
struct s_14117dd20_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[161];
    uint8_t f0xcd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117dd20_32) == 206, "");
struct s_14117de10_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[8];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[136];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[36];
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint32_t f0x100_32;
    uint8_t f0x104_8;
    uint8_t _pad_0x105[1243];
    uint64_t f0x5e0_64;
    uint32_t f0x5e8_32;
    uint8_t _pad_0x5ec[8];
    union { uint32_t f0x5f4_32; float f0x5f4_f32; };
    uint32_t f0x5f8_32;
    uint32_t f0x5fc_32;
    uint8_t _pad_0x600[5];
    uint8_t f0x605_8;
    uint8_t _pad_0x606[2];
    uint64_t f0x608_64;
    uint8_t _pad_0x610[4];
    uint8_t f0x614_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117de10_33) == 1557, "");
struct s_14117de10_34 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[12];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t f0x44_8;
    uint8_t _pad_0x45[3];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117de10_34) == 76, "");

struct class_1462f70a0;
struct s_14117d6c0_0;
struct s_140060340_1;

extern uint16_t g_147614030;

int32_t sub_14117d4f0(struct class_1462f70a0 *a1, void *a2);
uint64_t sub_14117d680(void *a1, uint16_t a2, uint8_t a3);
void *sub_14117d6c0(struct s_14117d6c0_0 *a1, uint8_t a2);
int8_t sub_14117d720(struct class_1462f70a0 *a1, uint128_t a2, void *a3);
uint64_t sub_14117d8f0(struct class_1462f70a0 *a1, void *a2);
int32_t sub_14117da60(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5);
int32_t sub_14117da70(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5);
int32_t sub_14117db80(struct class_1462f70a0 *a1, uint128_t a2, void *a3);
int32_t sub_14117dd10(void *a1, void *a2, uint128_t a3, struct s_14117dd20_3 *a4);
int32_t sub_14117dd20(void *a1, void *a2, uint128_t a3, struct s_14117dd20_3 *a4);
int32_t sub_14117de10(void *a1, void *a2, float a3, float a4, uint32_t a5, uint64_t a6, uint64_t a7);
int32_t sub_14117df90(struct class_1462f70a0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
