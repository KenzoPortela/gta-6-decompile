#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400947e0_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400947e0_0) == 8, "");

struct s_1400947e0_0;

int32_t sub_1400947e0(struct s_1400947e0_0 *a1);

#ifdef __cplusplus
}
#endif
