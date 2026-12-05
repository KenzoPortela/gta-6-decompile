#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401944e0_1 s_140105560_49

struct s_1401944e0_32 {
    uint8_t _pad_0x0[428];
    union { uint32_t f0x1ac_32; float f0x1ac_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401944e0_32) == 432, "");

struct s_140105560_49;

float sub_1401944e0(void *a1, struct s_1401944e0_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
