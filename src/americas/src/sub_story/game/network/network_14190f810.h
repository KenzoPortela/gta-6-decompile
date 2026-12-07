#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14190f810_0 s_1400095e0_32

struct s_14190f810_1 {
    uint8_t _pad_0x0[442];
    uint16_t f0x1ba_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190f810_1) == 444, "");

struct s_1400095e0_32;
struct s_14190f810_1;

void sub_14190f810(struct s_14190f810_0 *a1, struct s_14190f810_1 *a2);

#ifdef __cplusplus
}
#endif
