#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145451f70_0 {
    uint8_t _pad_0x0[3204];
    union { uint32_t f0xc84_32; float f0xc84_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145451f70_0) == 3208, "");

struct s_145451f70_0;

void sub_145451f70(struct s_145451f70_0 *a1);

#ifdef __cplusplus
}
#endif
