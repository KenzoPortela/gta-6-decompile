#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400186b0_0 {
    uint8_t _pad_0x0[9376];
    uint16_t f0x24a0_16;
    uint16_t f0x24a2_16;
    uint16_t f0x24a4_16;
    uint16_t f0x24a6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400186b0_0) == 9384, "");

struct s_1400186b0_0;
struct s_144de7060_3;

void sub_1400186b0(struct s_1400186b0_0 *a1, void *a2, uint128_t a3, struct s_144de7060_3 *a4);

#ifdef __cplusplus
}
#endif
