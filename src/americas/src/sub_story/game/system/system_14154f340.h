#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14154f340_32 s_140080c20_0

struct s_14154f340_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154f340_33) == 24, "");

void *sub_14154f340(uint32_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
