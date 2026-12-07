#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1419588d0_0 {
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
    uint16_t f0x12c_16;
    uint8_t f0x12e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419588d0_0) == 303, "");

struct s_1419588d0_0;

void sub_1419588d0(struct s_1419588d0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
