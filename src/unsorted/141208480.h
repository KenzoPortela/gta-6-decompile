#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141208480_0 s_1411ccb40_0

struct s_1412084b0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412084b0_0) == 32, "");

struct s_1411ccb40_0;
struct s_1412084b0_0;

void sub_141208480(struct s_141208480_0 *a1, struct s_1412084b0_0 *a2);
void sub_1412084b0(struct s_1412084b0_0 *a1, struct s_1412084b0_0 *a2);

#ifdef __cplusplus
}
#endif
