#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d2e4a0_3 s_1400044d0_16
#define s_142d2e4a0_32 s_140007210_32

struct s_142d2e4a0_1 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[76];
    uint8_t f0xec_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d2e4a0_1) == 237, "");

struct s_142d2e4a0_1;
struct s_1400044d0_16;

uint64_t sub_142d2e4a0(void *a1, struct s_142d2e4a0_1 *a2, uint64_t a3, struct s_142d2e4a0_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
