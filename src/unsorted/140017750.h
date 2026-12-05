#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140017750_0 {
    uint8_t _pad_0x0[126];
    uint8_t f0x7e_8;
    uint8_t _pad_0x7f[53];
    uint16_t f0xb4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140017750_0) == 182, "");

struct s_140017750_0;

void sub_140017750(struct s_140017750_0 *a1);

#ifdef __cplusplus
}
#endif
