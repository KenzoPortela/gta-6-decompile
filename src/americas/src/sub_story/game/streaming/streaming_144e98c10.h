#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e98c10_32 s_1400189b0_35
#define s_144e98c80_0 s_140015390_0

struct s_144e98c10_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e98c10_1) == 72, "");

struct s_144e98c10_1;
struct s_140015390_0;

uint64_t sub_144e98c10(struct s_144e98c80_0 *a1, struct s_144e98c10_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
