#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141c86e50_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c86e50_0) == 53, "");

struct s_141c86e50_0;

void sub_141c86e50(struct s_141c86e50_0 *a1);

#ifdef __cplusplus
}
#endif
