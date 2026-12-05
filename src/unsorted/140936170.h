#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140936170_32 s_140001440_32
#define s_1409363e0_0 s_1409363c0_0

struct s_140936170_33 {
    uint8_t _pad_0x0[2016];
    uint64_t f0x7e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140936170_33) == 2024, "");
struct s_1409363c0_0 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[28];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[28];
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint8_t _pad_0x54[28];
    union { uint32_t f0x70_32; float f0x70_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409363c0_0) == 116, "");

struct s_1409363c0_0;
struct s_1409363c0_0;

int32_t class_1463ce850__vf80(uint64_t a1, void *a2, uint128_t a3, uint128_t a4);
int32_t sub_1409361e0(struct s_1409363c0_0 *a1, uint128_t a2, uint128_t a3);
int32_t sub_140936350(struct s_1409363c0_0 *a1, float a2, float a3);
float sub_1409363c0(struct s_1409363c0_0 *a1);
float sub_1409363e0(struct s_1409363e0_0 *a1);

#ifdef __cplusplus
}
#endif
