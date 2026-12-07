#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a7e880_33 s_14005c700_36
#define s_143a7e880_34 s_14005c700_37
#define s_143a7e880_32 s_1402a1900_1
#define s_144e9fbf0_0 s_1407e9e30_0

struct s_143a7e880_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[164];
    uint64_t f0xd0_64;
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[20];
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[4];
    union { uint32_t f0xfc_32; float f0xfc_f32; };
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[4];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[92];
    uint32_t f0x170_32;
    uint8_t _pad_0x174[572];
    uint8_t f0x3b0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a7e880_0) == 945, "");

struct s_143a7e880_0;
struct s_1407e9e30_0;

int8_t sub_143a7e880(struct s_143a7e880_0 *a1, struct s_144e9fbf0_0 *a2);

#ifdef __cplusplus
}
#endif
