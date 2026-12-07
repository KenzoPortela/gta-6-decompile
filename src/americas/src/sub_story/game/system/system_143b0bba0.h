#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143b0bba0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[64];
    uint64_t f0x70_64;
    uint8_t f0x78_8;
    uint8_t f0x79_8;
    uint8_t _pad_0x7a[2];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b0bba0_0) == 128, "");

struct s_143b0bba0_0;

void sub_143b0bba0(struct s_143b0bba0_0 *a1);

#ifdef __cplusplus
}
#endif
