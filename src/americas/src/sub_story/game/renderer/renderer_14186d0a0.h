#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14186d0a0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t _pad_0xe[114];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186d0a0_0) == 136, "");

struct s_14186d0a0_0;

struct s_14186d0a0_0 *sub_14186d0a0(struct s_14186d0a0_0 *a1);

#ifdef __cplusplus
}
#endif
