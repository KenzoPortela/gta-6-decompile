#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1453d8250_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[40];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[1];
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453d8250_0) == 66, "");

struct s_1453d8250_0;

int8_t sub_1453d8250(struct s_1453d8250_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
