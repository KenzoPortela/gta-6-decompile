#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1405219f0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405219f0_32) == 24, "");
#define s_1405219f0_0 class_1463cf6a0

struct class_1463cf6a0;

void class_1463cf6a0__vf4(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
