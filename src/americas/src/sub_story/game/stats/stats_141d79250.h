#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d79250_0 s_140007de0_32
#define s_141d79250_32 s_140001440_32
#define s_141d79250_34 s_140003340_34

struct s_141d79250_33 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d79250_33) == 120, "");
struct s_141d79250_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d79250_35) == 108, "");

struct s_140007de0_32;

void *sub_141d79250(struct s_141d79250_0 *a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
