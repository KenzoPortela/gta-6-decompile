#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140779260_0 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140779260_0) == 13, "");

struct s_140779260_0;

struct s_140779260_0 *sub_140779260(struct s_140779260_0 *a1);

#ifdef __cplusplus
}
#endif
