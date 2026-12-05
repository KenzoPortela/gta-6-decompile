#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fc9da0_0 s_1405668f0_0

struct s_14086a710_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086a710_0) == 24, "");

struct s_14086a710_0;
struct s_1405668f0_0;

void sub_14086a710(struct s_14086a710_0 *a1, struct s_144fc9da0_0 *a2);

#ifdef __cplusplus
}
#endif
