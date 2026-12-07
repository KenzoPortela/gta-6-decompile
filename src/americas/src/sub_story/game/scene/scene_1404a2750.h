#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404a2750_1 s_14005d3e0_0

struct s_1404a2750_0 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint64_t f0xc_64;
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a2750_0) == 24, "");

struct s_1404a2750_0;
struct s_14005d3e0_0;

void sub_1404a2750(struct s_1404a2750_0 *a1, struct s_1404a2750_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
