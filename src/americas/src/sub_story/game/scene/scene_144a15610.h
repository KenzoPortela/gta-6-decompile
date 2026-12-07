#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144a15610_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[5];
    uint8_t f0x21_8;
    uint8_t f0x22_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a15610_0) == 35, "");

struct s_144a15610_0;

void sub_144a15610(struct s_144a15610_0 *a1);

#ifdef __cplusplus
}
#endif
