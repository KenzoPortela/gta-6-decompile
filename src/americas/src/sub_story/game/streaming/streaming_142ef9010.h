#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142ef9010_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ef9010_0) == 20, "");

struct s_142ef9010_0;

void sub_142ef9010(struct s_142ef9010_0 *a1);

#ifdef __cplusplus
}
#endif
