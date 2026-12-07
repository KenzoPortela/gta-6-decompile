#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140dd66b0_0 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[192];
    uint32_t f0x170_32;
    uint8_t _pad_0x174[49];
    uint8_t f0x1a5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd66b0_0) == 422, "");

struct s_140dd66b0_0;

struct s_140dd66b0_0 *sub_140dd66b0(struct s_140dd66b0_0 *a1);

#ifdef __cplusplus
}
#endif
