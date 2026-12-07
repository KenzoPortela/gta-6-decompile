#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450718c0_0 s_1400016d0_33
#define s_1450718c0_32 s_140001000_32
#define s_1450718c0_34 s_14006d0b0_0

struct s_1450718c0_33 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450718c0_33) == 4232, "");

struct s_1400016d0_33;

uint64_t sub_1450718b0(struct s_1450718c0_0 *a1, uint8_t a2);
uint64_t sub_1450718c0(struct s_1450718c0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
