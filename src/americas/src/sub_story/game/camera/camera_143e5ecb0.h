#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143e5ecb0_32 {
    uint8_t _pad_0x0[2020];
    uint32_t f0x7e4_32;
    uint8_t _pad_0x7e8[96];
    uint16_t f0x848_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e5ecb0_32) == 2122, "");

int8_t sub_143e5ecb0(void);

#ifdef __cplusplus
}
#endif
