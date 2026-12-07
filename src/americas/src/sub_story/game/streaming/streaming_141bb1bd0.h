#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141bb1bd0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint16_t f0x32_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bb1bd0_0) == 52, "");

struct s_141bb1bd0_0;

struct s_141bb1bd0_0 *sub_141bb1bd0(struct s_141bb1bd0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
