#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144a24b90_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[48];
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a24b90_0) == 96, "");

struct s_144a24b90_0;

uint128_t sub_144a24b90(struct s_144a24b90_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
