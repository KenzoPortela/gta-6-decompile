#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408a9910_32 s_140001440_34
#define s_1408a9910_34 s_1404a9040_32
#define s_144fc59d0_0 s_140324ed0_0

struct s_1408a9910_33 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a9910_33) == 168, "");
struct s_1408a9910_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a9910_35) == 24, "");

struct s_140324ed0_0;

void sub_1408a9910(void *a1, uint32_t a2);
int32_t sub_1408a9b60(uint32_t a1, struct s_144fc59d0_0 *a2);

#ifdef __cplusplus
}
#endif
