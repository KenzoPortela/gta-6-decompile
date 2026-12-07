#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140803d40_0 s_1400016d0_33
#define s_140803d40_1 s_140007de0_32
#define s_140803d40_33 s_1400ca9a0_35

struct s_140803d40_32 {
    uint8_t _pad_0x0[3940];
    uint32_t f0xf64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140803d40_32) == 3944, "");

struct s_1400016d0_33;
struct s_140007de0_32;

int8_t sub_140803d40(struct s_140803d40_0 *a1, struct s_140803d40_1 *a2);

#ifdef __cplusplus
}
#endif
