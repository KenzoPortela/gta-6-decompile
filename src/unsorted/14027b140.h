#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14027b140_32 s_14027aab0_32

struct s_14027b140_33 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027b140_33) == 16, "");

void sub_14027b140(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
