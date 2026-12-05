#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14053c8f0_32 s_140001440_32
#define s_14053c8f0_33 s_1402ca680_2

struct s_14053c8f0_0 {
    uint8_t _pad_0x0[196];
    uint8_t f0xc4_8;
    uint8_t f0xc5_8;
    uint8_t _pad_0xc6[46];
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053c8f0_0) == 248, "");

struct s_14053c8f0_0;

uint64_t sub_14053c8f0(struct s_14053c8f0_0 *a1);

#ifdef __cplusplus
}
#endif
