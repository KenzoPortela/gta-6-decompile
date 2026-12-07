#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1441f8df0_0 {
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[42];
    uint8_t f0xd6_8;
    uint8_t _pad_0xd7[21];
    uint8_t f0xec_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441f8df0_0) == 237, "");

struct s_1441f8df0_0;

uint64_t sub_1441f8dd0(uint32_t a1);
void sub_1441f8df0(struct s_1441f8df0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
