#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b247a0_33 s_140609a20_1

struct s_142b247a0_32 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint16_t f0x80_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b247a0_32) == 130, "");

void *sub_142b247a0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
