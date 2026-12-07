#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144aaec60_32 {
    uint8_t _pad_0x0[272];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[220];
    uint32_t f0x1f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aaec60_32) == 500, "");

int32_t sub_144aaec60(uint64_t a1);

#ifdef __cplusplus
}
#endif
