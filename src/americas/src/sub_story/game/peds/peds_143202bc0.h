#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143202bc0_0 {
    uint8_t _pad_0x0[480];
    union { uint32_t f0x1e0_32; float f0x1e0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143202bc0_0) == 484, "");

struct s_143202bc0_0;

float sub_143202bc0(struct s_143202bc0_0 *a1);

#ifdef __cplusplus
}
#endif
