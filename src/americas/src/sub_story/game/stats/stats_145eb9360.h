#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145eb9360_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145eb9360_32) == 32, "");

void sub_145eb9360(void *a1, uint32_t a2, uint32_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
