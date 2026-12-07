#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142025ce0_0 s_140aa1750_0

struct s_142025ce0_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142025ce0_1) == 16, "");
struct s_142025ce0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[48];
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142025ce0_33) == 76, "");
#define s_142025ce0_32 class_1462e6510

struct class_14640f810;
struct s_142025ce0_1;

uint64_t sub_142025ce0(struct class_14640f810 *a1, struct s_142025ce0_1 *a2, float a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
