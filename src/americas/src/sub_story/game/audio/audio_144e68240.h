#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e68240_0 s_140300240_0

struct s_144e68240_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e68240_1) == 32, "");

struct s_140300240_0;
struct s_144e68240_1;

int8_t sub_144e68240(struct s_144e68240_0 *a1, struct s_144e68240_1 *a2);

#ifdef __cplusplus
}
#endif
