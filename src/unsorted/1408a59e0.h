#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408a59e0_32 s_14010ff10_33
#define s_1408a59e0_35 s_140051d40_34

struct s_1408a59e0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
    uint8_t f0x2e_8;
    uint8_t f0x2f_8;
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a59e0_0) == 49, "");
struct s_1408a59e0_33 {
    uint8_t _pad_0x0[68];
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[20];
    union { uint32_t f0x60_32; float f0x60_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a59e0_33) == 100, "");
struct s_1408a59e0_34 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[80];
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[1];
    uint8_t f0x5d_8;
    uint8_t f0x5e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a59e0_34) == 95, "");

struct s_1408a59e0_0;

int32_t sub_1408a59e0(struct s_1408a59e0_0 *a1);

#ifdef __cplusplus
}
#endif
