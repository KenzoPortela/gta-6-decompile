#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1410e88c0_0 {
    uint8_t _pad_0x0[196];
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[4];
    union { uint32_t f0xcc_32; float f0xcc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410e88c0_0) == 208, "");

struct s_1410e88c0_0;

float sub_1410e88c0(struct s_1410e88c0_0 *a1);

#ifdef __cplusplus
}
#endif
