#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141176a50_33 s_1400262f0_0

struct s_141176a50_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141176a50_32) == 138, "");

void *sub_141176a50(void);

#ifdef __cplusplus
}
#endif
