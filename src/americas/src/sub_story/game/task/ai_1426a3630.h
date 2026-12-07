#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1426a3630_1 {
    uint8_t _pad_0x0[72];
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[6];
    uint8_t f0x52_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426a3630_1) == 83, "");

struct s_1426a3630_1;

int8_t sub_1426a3630(void *a1, struct s_1426a3630_1 *a2);

#ifdef __cplusplus
}
#endif
