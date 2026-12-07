#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143909390_0 {
    uint8_t _pad_0x0[774308];
    union { uint32_t f0xbd0a4_32; float f0xbd0a4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143909390_0) == 774312, "");

struct s_143909390_0;

void sub_143909390(struct s_143909390_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
