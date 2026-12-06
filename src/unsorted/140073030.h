#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140073030_1 s_1400044d0_16
#define s_140073030_32 s_1400044d0_16
#define s_140073030_33 s_1400044d0_16
#define s_144eb6c10_0 s_14000e2a0_36

struct s_140073030_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140073030_34) == 26, "");

struct s_1400044d0_16;
struct s_14000e2a0_36;

int32_t sub_140073030(struct s_144eb6c10_0 *a1, struct s_140073030_1 *a2, float a3, uint128_t a4, uint32_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
