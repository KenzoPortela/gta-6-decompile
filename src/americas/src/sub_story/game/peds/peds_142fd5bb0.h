#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142fd5bb0_0 s_1400016d0_33
#define s_142fd5bb0_33 s_1400b87b0_33

struct s_142fd5bb0_32 {
    uint8_t _pad_0x0[760];
    uint64_t f0x2f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fd5bb0_32) == 768, "");

struct s_1400016d0_33;

uint64_t sub_142fd5bb0(struct s_142fd5bb0_0 *a1);

#ifdef __cplusplus
}
#endif
