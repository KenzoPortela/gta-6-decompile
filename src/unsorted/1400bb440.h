#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400bb440_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[237];
    uint8_t f0xfd_8;
    uint8_t _pad_0xfe[4];
    uint8_t f0x102_8;
    uint8_t f0x103_8;
    uint8_t _pad_0x104[40];
    uint8_t f0x12c_8;
    uint8_t _pad_0x12d[19];
    uint8_t f0x140_8;
    uint8_t f0x141_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bb440_0) == 322, "");

struct s_1400bb440_0;

void sub_1400bb440(struct s_1400bb440_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
