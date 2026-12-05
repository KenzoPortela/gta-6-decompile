#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14054fc90_0 {
    uint8_t _pad_0x0[35504];
    uint16_t f0x8ab0_16;
    uint8_t _pad_0x8ab2[24];
    uint16_t f0x8aca_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054fc90_0) == 35532, "");

struct s_14054fc90_0;

void sub_14054fc90(struct s_14054fc90_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
