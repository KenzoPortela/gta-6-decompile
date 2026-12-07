#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145d181d0_32 s_140a28500_32

struct s_145d181d0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d181d0_1) == 36, "");

struct s_145d181d0_1;

void class_146397030__vf2(uint64_t a1, struct s_145d181d0_1 *a2);

#ifdef __cplusplus
}
#endif
