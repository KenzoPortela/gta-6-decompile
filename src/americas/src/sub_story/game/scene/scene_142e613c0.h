#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e613c0_2 s_1400189b0_35
#define s_142e613c0_32 s_141305d70_33
#define s_142e613c0_33 s_140007b80_0

struct s_142e613c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e613c0_0) == 40, "");

struct s_142e613c0_0;
struct s_1400189b0_35;

void sub_142e613c0(struct s_142e613c0_0 *a1, uint64_t a2, struct s_142e613c0_2 *a3);

#ifdef __cplusplus
}
#endif
