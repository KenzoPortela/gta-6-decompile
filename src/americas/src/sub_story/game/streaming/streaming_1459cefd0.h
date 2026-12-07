#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459cefd0_0 s_143da33c0_0
#define s_1459cefd0_33 s_1459cefd0_32

struct s_1459cefd0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459cefd0_32) == 24, "");

struct s_143da33c0_0;

void sub_1459cefd0(struct s_1459cefd0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
