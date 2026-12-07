#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a7bd20_1 s_14002cb00_35
#define s_144a7bd20_33 s_140006000_32
#define s_144a7bd20_34 s_140da82e0_42

struct s_144a7bd20_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a7bd20_0) == 20, "");
struct s_144a7bd20_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a7bd20_32) == 16, "");

struct s_144a7bd20_0;
struct s_14002cb00_35;

void sub_144a7bd20(struct s_144a7bd20_0 *a1, struct s_144a7bd20_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
