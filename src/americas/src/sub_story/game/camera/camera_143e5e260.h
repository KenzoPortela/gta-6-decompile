#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143e5e260_32 {
    uint8_t _pad_0x0[1984];
    uint16_t f0x7c0_16;
    uint16_t f0x7c2_16;
    uint8_t _pad_0x7c4[2];
    uint16_t f0x7c6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e5e260_32) == 1992, "");

int8_t sub_143e5e260(void *a1);

#ifdef __cplusplus
}
#endif
