#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a8e560_32 s_142b78ea0_32

struct s_144a8e560_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a8e560_0) == 20, "");

struct s_144a8e560_0;

uint64_t sub_144a8e560(struct s_144a8e560_0 *a1);

#ifdef __cplusplus
}
#endif
