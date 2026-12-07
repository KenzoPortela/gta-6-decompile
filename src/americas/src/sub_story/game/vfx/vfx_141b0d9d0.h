#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b0d9f0_32 s_14001a900_38
#define s_141b0d9f0_33 s_14014a8e0_50

struct s_141b0d9f0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[63];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[48];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b0d9f0_0) == 144, "");

struct s_141b0d9f0_0;

void sub_141b0d9d0(uint32_t a1);
void sub_141b0d9f0(struct s_141b0d9f0_0 *a1);

#ifdef __cplusplus
}
#endif
