#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438cf9f0_32 s_14000b5b0_33

struct s_1438cf9f0_0 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[276];
    uint32_t f0x1e8_32;
    uint8_t _pad_0x1ec[760];
    uint8_t f0x4e4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438cf9f0_0) == 1253, "");

struct s_1438cf9f0_0;

int8_t sub_1438cf9f0(struct s_1438cf9f0_0 *a1);

#ifdef __cplusplus
}
#endif
