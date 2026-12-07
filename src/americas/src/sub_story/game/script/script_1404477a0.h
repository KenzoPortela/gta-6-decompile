#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404477d0_0 s_140321750_0
#define s_1404477f0_32 s_140001440_34
#define s_1404477f0_33 s_140082570_33

struct s_1404477a0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404477a0_32) == 108, "");

struct s_140321750_0;

uint64_t sub_1404477a0(uint32_t a1);
void *sub_1404477d0(struct s_1404477d0_0 *a1, uint32_t a2);
uint64_t sub_1404477f0(uint32_t a1);

#ifdef __cplusplus
}
#endif
