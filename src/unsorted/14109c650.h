#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14109c650_0 s_14000bb80_33
#define s_14109c690_0 s_1400682f0_33
#define s_1416a81f0_1 s_14003eee0_32

struct s_14109c690_32 {
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64;
    uint16_t f0x138_16;
    uint8_t _pad_0x13a[46];
    uint32_t f0x168_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109c690_32) == 364, "");

struct s_14000bb80_33;
struct s_1400682f0_33;
struct s_14003eee0_32;

void sub_14109c650(struct s_14109c650_0 *a1);
void sub_14109c690(struct s_14109c690_0 *a1, struct s_1416a81f0_1 *a2);

#ifdef __cplusplus
}
#endif
