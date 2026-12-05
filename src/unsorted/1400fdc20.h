#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400fdc20_0 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[368];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fdc20_0) == 472, "");

struct s_1400fdc20_0;

void sub_1400fdc20(struct s_1400fdc20_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
