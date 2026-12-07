#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e04d10_0 s_142dfc3c0_34

struct s_142e04d10_1 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[1];
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e04d10_1) == 11, "");

struct s_142dfc3c0_34;
struct s_142e04d10_1;

void sub_142e04d10(struct s_142e04d10_0 *a1, struct s_142e04d10_1 *a2);

#ifdef __cplusplus
}
#endif
