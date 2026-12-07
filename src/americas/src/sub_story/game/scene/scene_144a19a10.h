#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a19a10_32 s_14000b0e0_35

struct s_144a19a10_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1448];
    uint32_t f0x5c0_32;
    uint8_t _pad_0x5c4[4];
    uint64_t f0x5c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a19a10_0) == 1488, "");

struct s_144a19a10_0;

float sub_144a19a10(struct s_144a19a10_0 *a1);

#ifdef __cplusplus
}
#endif
