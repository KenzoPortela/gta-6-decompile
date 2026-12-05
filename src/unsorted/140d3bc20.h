#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140d3bc20_1 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3bc20_1) == 53, "");

struct s_140d3bc20_1;

void sub_140d3bc20(uint64_t a1, struct s_140d3bc20_1 *a2);

#ifdef __cplusplus
}
#endif
