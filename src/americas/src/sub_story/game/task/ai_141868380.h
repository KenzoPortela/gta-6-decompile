#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141868380_32 s_1400016d0_33
#define s_1418684b0_32 s_140001440_34

struct s_1418684b0_0 {
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[213];
    uint8_t f0x171_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418684b0_0) == 370, "");

struct class_146412c90;
struct s_1418684b0_0;

void sub_1418684b0(struct s_1418684b0_0 *a1);

#ifdef __cplusplus
}
#endif
