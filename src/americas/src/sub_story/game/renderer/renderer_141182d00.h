#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141182d00_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141182d00_0) == 72, "");

struct s_141182d00_0;

struct s_141182d00_0 *sub_141182d00(struct s_141182d00_0 *a1);

#ifdef __cplusplus
}
#endif
