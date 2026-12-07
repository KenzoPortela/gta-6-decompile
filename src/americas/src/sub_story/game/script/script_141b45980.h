#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b459a0_0 s_140001440_32
#define s_141b459a0_33 s_140007210_32

struct s_141b459a0_32 {
    uint8_t _pad_0x0[2952];
    union { uint32_t f0xb88_32; float f0xb88_f32; };
    uint8_t _pad_0xb8c[20];
    uint64_t f0xba0_64;
    uint8_t f0xba8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b459a0_32) == 2985, "");

struct s_14004dc20_0;
struct s_140001440_32;

uint64_t class_1465d7c50__vf1(uint64_t a1, struct s_14004dc20_0 *a2);
uint64_t sub_141b459a0(struct s_141b459a0_0 *a1);

#ifdef __cplusplus
}
#endif
