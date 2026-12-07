#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417c41d0_32 s_140001440_32
#define s_144db7a60_0 s_140214df0_32

struct s_1417c41d0_33 {
    uint8_t _pad_0x0[2116];
    uint32_t f0x844_32;
    uint8_t _pad_0x848[8];
    uint32_t f0x850_32;
    uint8_t _pad_0x854[8];
    uint32_t f0x85c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c41d0_33) == 2144, "");

struct s_140214df0_32;

uint64_t sub_1417c41d0(struct s_144db7a60_0 *a1);

#ifdef __cplusplus
}
#endif
