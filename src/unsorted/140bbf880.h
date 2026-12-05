#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bbf880_32 s_1400016d0_33
#define s_140bbf880_33 s_1400016d0_33
#define s_140bbf880_0 s_140372fc0_0

struct s_140bbf880_34 {
    uint8_t _pad_0x0[232];
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t f0xec_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbf880_34) == 237, "");

struct s_140372fc0_0;

float sub_140bbf880(struct s_140bbf880_0 *a1, uint128_t a2, uint128_t a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
