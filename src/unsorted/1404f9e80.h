#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1404f9e80_0 {
    uint8_t _pad_0x0[3156];
    uint16_t f0xc54_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f9e80_0) == 3158, "");

struct s_1404f9e80_0;

uint64_t sub_1404f9e80(struct s_1404f9e80_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
