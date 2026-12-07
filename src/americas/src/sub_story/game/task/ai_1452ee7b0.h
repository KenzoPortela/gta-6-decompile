#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1452ee7b0_0 {
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
    uint8_t _pad_0x2[10];
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452ee7b0_0) == 14, "");

struct s_1452ee7b0_0;

void *sub_1452ee7b0(struct s_1452ee7b0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
