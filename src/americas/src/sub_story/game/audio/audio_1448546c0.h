#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1448546c0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[104];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448546c0_0) == 120, "");

struct s_1448546c0_0;

int8_t sub_1448546c0(struct s_1448546c0_0 *a1);

#ifdef __cplusplus
}
#endif
