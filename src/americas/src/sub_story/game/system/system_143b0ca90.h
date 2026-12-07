#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b0d7c0_1 s_1400016d0_33
#define s_143b0ca90_0 s_141a81cb0_0
#define s_143b0d010_0 s_141a81cb0_0
#define s_143b0ca90_33 s_140051d40_34
#define s_143b0ca90_36 s_140001440_34
#define s_143b0d010_34 s_1400ca040_32
#define s_143b0d010_35 s_140068c00_35
#define s_143b0d010_36 s_140001440_32

struct s_143b0ca90_32 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[304];
    uint32_t f0x160_32;
    uint8_t _pad_0x164[8];
    uint32_t f0x16c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b0ca90_32) == 368, "");
struct s_143b0ca90_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b0ca90_34) == 24, "");
struct s_143b0ca90_35 {
    uint8_t _pad_0x0[560];
    union { uint32_t f0x230_32; float f0x230_f32; };
    union { uint32_t f0x234_32; float f0x234_f32; };
    union { uint32_t f0x238_32; float f0x238_f32; };
    union { uint32_t f0x23c_32; float f0x23c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b0ca90_35) == 576, "");
struct s_143b0d010_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b0d010_33) == 24, "");
#define s_143b0d010_32 class_14653e240

struct class_1465a8b10;
struct s_141a81cb0_0;
struct s_141a81cb0_0;
struct s_1400016d0_33;

void sub_143b0ca90(struct s_143b0ca90_0 *a1, void *a2);
void sub_143b0d010(struct s_143b0d010_0 *a1, void *a2, uint128_t a3);
void *sub_143b0d7c0(struct class_1465a8b10 *a1, struct s_143b0d7c0_1 *a2);
uint128_t sub_143b0d830(uint128_t a1, float a2, float a3);

#ifdef __cplusplus
}
#endif
