#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140196dd0_0 {
    uint8_t _pad_0x0[68];
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140196dd0_0) == 69, "");

struct s_140196dd0_0;

uint128_t sub_140196dd0(struct s_140196dd0_0 *a1, void *a2, float a3);

#ifdef __cplusplus
}
#endif
