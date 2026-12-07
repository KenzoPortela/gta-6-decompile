#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430a4800_32 s_140001440_32

struct s_1430a4800_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[616];
    uint64_t f0x280_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430a4800_0) == 648, "");

struct s_1430a4800_0;

void sub_1430a4800(struct s_1430a4800_0 *a1);

#ifdef __cplusplus
}
#endif
