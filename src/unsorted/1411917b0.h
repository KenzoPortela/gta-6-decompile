#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411917b0_34 s_1400016d0_33
#define s_1411917b0_0 s_140275110_33
#define s_1411917b0_33 s_14014ede0_38
#define s_1411917b0_35 s_1401160a0_1

struct s_1411917b0_32 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t _pad_0x88[12];
    uint16_t f0x94_16;
    uint8_t _pad_0x96[2];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411917b0_32) == 153, "");

struct s_140275110_33;

void sub_1411917b0(struct s_1411917b0_0 *a1);

#ifdef __cplusplus
}
#endif
