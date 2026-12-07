#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b512f0_32 s_140001440_32

struct s_145b512f0_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b512f0_1) == 32, "");
struct s_145b51320_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[216];
    uint32_t f0xec_32;
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b51320_0) == 248, "");

struct s_145b512f0_1;
struct s_145b51320_0;

void class_146336eb0__vf8(uint64_t a1, struct s_145b512f0_1 *a2);
void sub_145b51320(struct s_145b51320_0 *a1);

#ifdef __cplusplus
}
#endif
