#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144053330_16 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[160];
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144053330_16) == 192, "");

struct s_144053330_16;

struct s_144053330_16 *sub_144053330(void);

#ifdef __cplusplus
}
#endif
