#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14032a8a0_32 {
    uint8_t _pad_0x0[1118];
    uint16_t f0x45e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032a8a0_32) == 1120, "");

void sub_14032a8a0(void *a1, uint32_t a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
