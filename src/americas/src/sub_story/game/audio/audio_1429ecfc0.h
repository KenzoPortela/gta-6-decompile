#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1429ecfc0_32 {
    uint8_t _pad_0x0[1640];
    uint16_t f0x668_16;
    uint16_t f0x66a_16;
    uint8_t _pad_0x66c[2];
    uint16_t f0x66e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429ecfc0_32) == 1648, "");

int8_t sub_1429ecfc0(void);

#ifdef __cplusplus
}
#endif
