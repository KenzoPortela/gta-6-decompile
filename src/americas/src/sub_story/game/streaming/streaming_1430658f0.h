#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1430658f0_32 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[2];
    uint16_t f0xba_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430658f0_32) == 188, "");

void sub_1430658f0(void);

#ifdef __cplusplus
}
#endif
