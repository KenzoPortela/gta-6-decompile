#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142179e10_1 s_142179cd0_0

struct s_1448316f0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[268];
    uint8_t f0x150_8;
    uint8_t _pad_0x151[55];
    uint64_t f0x188_64;
    uint64_t f0x190_64;
    uint8_t _pad_0x198[104];
    union { uint32_t f0x200_32; float f0x200_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448316f0_0) == 516, "");

struct class_146680790;
struct s_142179cd0_0;
struct s_1448316f0_0;

struct s_142179e10_1 *sub_1448316f0(struct s_1448316f0_0 *a1, struct s_142179e10_1 *a2, uint128_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
