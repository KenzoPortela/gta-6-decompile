#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fbb710_0 s_141f8bad0_0

struct s_141fbb710_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fbb710_1) == 16, "");

struct s_141f8bad0_0;
struct s_141fbb710_1;

struct s_141fbb710_0 *sub_141fbb710(struct s_141fbb710_0 *a1, struct s_141fbb710_1 *a2);

#ifdef __cplusplus
}
#endif
