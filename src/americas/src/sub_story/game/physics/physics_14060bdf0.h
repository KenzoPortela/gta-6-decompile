#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f01450_0 s_1402112f0_0

struct s_14060bdf0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4116];
    uint64_t f0x1018_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14060bdf0_32) == 4128, "");

struct s_1402112f0_0;

uint64_t sub_14060bdf0(struct s_144f01450_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
