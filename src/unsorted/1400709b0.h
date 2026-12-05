#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400709b0_32 s_140001550_32

struct s_1400709b0_33 {
    uint8_t _pad_0x0[5232];
    uint64_t f0x1470_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400709b0_33) == 5240, "");

void sub_1400709b0(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
