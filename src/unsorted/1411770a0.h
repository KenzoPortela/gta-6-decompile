#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1411770a0_0 {
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[24];
    union { uint32_t f0x40_32; float f0x40_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411770a0_0) == 68, "");
struct s_1411770a0_2 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411770a0_2) == 92, "");

struct s_1411770a0_0;
struct s_1411770a0_2;

void sub_1411770a0(struct s_1411770a0_0 *a1, void *a2, struct s_1411770a0_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
