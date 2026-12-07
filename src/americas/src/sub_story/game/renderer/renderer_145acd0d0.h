#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145acd0d0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[80];
    uint64_t f0x5c_64;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145acd0d0_0) == 104, "");

struct s_145acd0d0_0;

extern const v256_t g_14617e840;
extern const v256_t g_14617e860;

struct s_145acd0d0_0 *sub_145acd0d0(struct s_145acd0d0_0 *a1);

#ifdef __cplusplus
}
#endif
