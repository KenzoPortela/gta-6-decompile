#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400ff240_0 {
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ff240_0) == 196, "");

struct s_1400ff240_0;

float sub_1400ff240(struct s_1400ff240_0 *a1);

#ifdef __cplusplus
}
#endif
