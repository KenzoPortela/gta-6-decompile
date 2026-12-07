#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144db7960_0 s_14053dce0_0

struct s_144db7910_32 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[89];
    uint8_t f0x131_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144db7910_32) == 306, "");

struct s_14053dce0_0;

int32_t sub_144db7910(struct s_144db7960_0 *a1);

#ifdef __cplusplus
}
#endif
