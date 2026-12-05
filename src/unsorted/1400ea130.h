#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400ea130_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[22];
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ea130_2) == 32, "");

struct s_1400ea130_2;

void sub_1400ea130(void *a1, uint64_t a2, struct s_1400ea130_2 *a3, int32_t a4);

#ifdef __cplusplus
}
#endif
