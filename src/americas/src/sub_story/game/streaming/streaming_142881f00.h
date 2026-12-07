#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142881f00_16 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142881f00_16) == 44, "");

struct s_142881f00_16;

struct s_142881f00_16 *sub_142881f00(void);

#ifdef __cplusplus
}
#endif
