#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c27800_0 s_140007b80_0
#define s_143c27800_32 s_140001440_32
#define s_143c27800_34 s_140a58ba0_33

struct s_143c27800_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c27800_33) == 24, "");

struct s_140007b80_0;

void sub_143c27800(struct s_143c27800_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
