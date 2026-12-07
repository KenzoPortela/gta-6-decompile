#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142fd5830_1 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[2];
    uint16_t f0xba_16;
    uint8_t _pad_0xbc[4];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[2];
    uint16_t f0xca_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fd5830_1) == 204, "");

struct s_142fd5830_1;

void sub_142fd5830(uint64_t a1, struct s_142fd5830_1 *a2);

#ifdef __cplusplus
}
#endif
