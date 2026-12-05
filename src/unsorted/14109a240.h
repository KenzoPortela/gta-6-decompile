#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f221c0_0 s_140d7ba70_0

struct s_14109a240_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109a240_1) == 24, "");

struct s_14109a240_1;
struct s_140d7ba70_0;

void sub_14109a240(struct s_144f221c0_0 *a1, struct s_14109a240_1 *a2);

#ifdef __cplusplus
}
#endif
