#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144bf10b0_32 s_1444c6940_32

struct s_144bf10b0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bf10b0_0) == 20, "");

struct s_144bf10b0_0;

uint64_t sub_144bf10b0(struct s_144bf10b0_0 *a1);

#ifdef __cplusplus
}
#endif
