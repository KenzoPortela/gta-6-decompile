#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140d3beb0_0 {
    uint8_t _pad_0x0[13];
    uint64_t f0xd_64;
    uint16_t f0x15_16;
    uint8_t f0x17_8;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3beb0_0) == 60, "");

struct s_140d3beb0_0;

void sub_140d3bea0(uint64_t a1, struct s_140d3beb0_0 *a2);
struct s_140d3beb0_0 *sub_140d3beb0(struct s_140d3beb0_0 *a1);

#ifdef __cplusplus
}
#endif
