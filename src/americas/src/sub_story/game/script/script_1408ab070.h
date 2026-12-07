#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1408ab070_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[256];
    uint64_t f0x118_64;
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ab070_0) == 292, "");

struct s_1408ab070_0;

struct s_1408ab070_0 *sub_1408ab070(struct s_1408ab070_0 *a1);

#ifdef __cplusplus
}
#endif
