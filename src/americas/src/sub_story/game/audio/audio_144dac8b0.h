#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144dac8e0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dac8e0_0) == 33, "");

struct s_144dac8e0_0;

struct s_144dac8e0_0 *sub_144dac8b0(struct s_144dac8e0_0 *a1, uint64_t a2);
void sub_144dac8e0(struct s_144dac8e0_0 *a1);

#ifdef __cplusplus
}
#endif
