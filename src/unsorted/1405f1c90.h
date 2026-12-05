#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405f1c90_32 s_140049ac0_32
#define s_1405f1c90_33 s_14004a9e0_33
#define s_1405f1c90_34 s_140014c20_0
#define s_1405f1c90_35 s_14002e3c0_35

struct s_1405f1c90_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[50];
    uint16_t f0x62_16;
    uint8_t _pad_0x64[2];
    uint16_t f0x66_16;
    uint8_t _pad_0x68[2];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[2];
    uint16_t f0x6e_16;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[328];
    union { uint32_t f0x1c0_32; float f0x1c0_f32; };
    union { uint32_t f0x1c4_32; float f0x1c4_f32; };
    uint8_t _pad_0x1c8[28];
    uint8_t f0x1e4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f1c90_0) == 485, "");

struct s_1405f1c90_0;

float sub_1405f1c90(struct s_1405f1c90_0 *a1);

#ifdef __cplusplus
}
#endif
