#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d9e2f0_0 s_1400525e0_35

struct s_140008c80_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140008c80_1) == 20, "");

struct s_140008c80_1;
struct s_1400525e0_35;

void sub_140008c80(struct s_144d9e2f0_0 *a1, struct s_140008c80_1 *a2);

#ifdef __cplusplus
}
#endif
