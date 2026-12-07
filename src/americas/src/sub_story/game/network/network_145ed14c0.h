#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ed14c0_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[50];
    uint64_t f0x34_64;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ed14c0_0) == 76, "");

struct s_145ed14c0_0;

extern const v256_t g_146169b80;

struct s_145ed14c0_0 *sub_145ed14c0(struct s_145ed14c0_0 *a1);

#ifdef __cplusplus
}
#endif
