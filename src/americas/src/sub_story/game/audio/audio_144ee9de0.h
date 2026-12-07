#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144ee9de0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[52];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ee9de0_32) == 64, "");

int32_t sub_144ee9de0(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
