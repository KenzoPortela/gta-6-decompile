#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443893a0_32 s_1402c8430_33

struct s_1443893a0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443893a0_0) == 40, "");

struct s_1443893a0_0;

void *sub_1443893a0(struct s_1443893a0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
