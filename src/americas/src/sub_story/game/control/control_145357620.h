#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1453576a0_0 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453576a0_0) == 200, "");

struct class_146713e68;
struct s_1453576a0_0;

void sub_1453576a0(struct s_1453576a0_0 *a1, struct class_146713e68 *a2);

#ifdef __cplusplus
}
#endif
