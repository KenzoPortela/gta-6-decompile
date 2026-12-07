#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437e7120_0 s_140275110_33

struct s_1437e7120_32 {
    uint8_t _pad_0x0[144];
    uint16_t f0x90_16;
    uint8_t _pad_0x92[4];
    uint8_t f0x96_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437e7120_32) == 151, "");

struct s_140275110_33;

void sub_1437e7120(struct s_1437e7120_0 *a1);

#ifdef __cplusplus
}
#endif
