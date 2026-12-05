#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401765f0_0 s_1400668b0_32

struct s_1401765f0_2 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401765f0_2) == 17, "");

struct s_1400668b0_32;
struct s_1401765f0_2;

uint128_t sub_1401765f0(struct s_1401765f0_0 *a1, uint32_t a2, struct s_1401765f0_2 *a3);

#ifdef __cplusplus
}
#endif
