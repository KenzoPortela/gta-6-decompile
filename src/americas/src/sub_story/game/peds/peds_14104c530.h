#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14104c530_32 s_140050480_35
#define s_14104c530_33 s_1400cacd0_33
#define s_14104c530_34 s_140422260_34
#define s_14104c530_35 s_140007340_32
#define s_14104c530_36 s_1402e5180_33
#define s_14104c530_37 s_140082570_33
#define s_14104c720_32 s_1400cbc00_34

struct s_14104c530_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[7024];
    uint64_t f0x1b80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104c530_0) == 7048, "");

struct s_14104c530_0;

int32_t sub_14104c530(struct s_14104c530_0 *a1);
int32_t sub_14104c720(uint64_t a1);

#ifdef __cplusplus
}
#endif
