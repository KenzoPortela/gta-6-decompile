#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ba04d0_32 s_143b9ffa0_32

struct s_143ba04d0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2];
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ba04d0_1) == 56, "");

struct s_143ba04d0_1;

void sub_143ba04d0(uint64_t a1, struct s_143ba04d0_1 *a2);

#ifdef __cplusplus
}
#endif
