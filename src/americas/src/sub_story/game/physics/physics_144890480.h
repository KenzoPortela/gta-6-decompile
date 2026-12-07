#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144890480_0 {
    uint8_t _pad_0x0[264];
    uint8_t f0x108_8;
    uint8_t _pad_0x109[15];
    uint8_t f0x118_8;
    uint8_t f0x119_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144890480_0) == 282, "");

struct s_144890480_0;

void sub_144890480(struct s_144890480_0 *a1, uint8_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
