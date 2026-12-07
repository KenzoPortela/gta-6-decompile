#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143f6aba0_32 {
    uint8_t _pad_0x0[96];
    uint16_t f0x60_16;
    uint8_t _pad_0x62[6];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f6aba0_32) == 112, "");

int8_t sub_143f6aba0(void);

#ifdef __cplusplus
}
#endif
