#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f82a00_32 s_142e04d10_1

struct s_144f82a00_0 {
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f82a00_0) == 128, "");

struct s_144f82a00_0;

uint64_t sub_144f82a00(struct s_144f82a00_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
