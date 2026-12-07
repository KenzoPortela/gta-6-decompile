#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142644160_16 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[3];
    uint8_t f0x37_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142644160_16) == 56, "");

struct s_142644160_16;

struct s_142644160_16 *sub_142644160(void);

#ifdef __cplusplus
}
#endif
