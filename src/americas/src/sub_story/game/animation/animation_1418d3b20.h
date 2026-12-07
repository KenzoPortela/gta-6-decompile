#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418d3b20_32 s_14023dde0_0

struct s_1418d3b20_0 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d3b20_0) == 153, "");

struct s_1418d3b20_0;

void sub_1418d3b20(struct s_1418d3b20_0 *a1, uint64_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
