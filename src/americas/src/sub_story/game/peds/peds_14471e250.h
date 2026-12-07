#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14471e250_16 s_1400016d0_33
#define s_14471e250_33 s_140013a90_34

struct s_14471e250_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[139];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[2040];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14471e250_32) == 2208, "");
#define s_14471e250_0 class_14666dee0

struct class_14666dee0;

void sub_14471e250(struct class_14666dee0 *a1);

#ifdef __cplusplus
}
#endif
