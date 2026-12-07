#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14168bbe0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168bbe0_0) == 36, "");

struct s_14168bbe0_0;

struct s_14168bbe0_0 *sub_14168bbe0(struct s_14168bbe0_0 *a1);

#ifdef __cplusplus
}
#endif
