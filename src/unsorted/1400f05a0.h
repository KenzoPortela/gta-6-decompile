#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400f05a0_0 s_140053f70_0

struct s_1400f05a0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f05a0_1) == 40, "");

struct s_140053f70_0;
struct s_1400f05a0_1;

void sub_1400f05a0(struct s_1400f05a0_0 *a1, struct s_1400f05a0_1 *a2);

#ifdef __cplusplus
}
#endif
