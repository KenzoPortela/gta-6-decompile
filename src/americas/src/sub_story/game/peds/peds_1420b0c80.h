#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420b0c80_0 s_140001440_32

struct s_1420b0c80_32 {
    uint8_t _pad_0x0[2504];
    uint64_t f0x9c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420b0c80_32) == 2512, "");

struct s_140001440_32;

void sub_1420b0c80(struct s_1420b0c80_0 *a1);

#ifdef __cplusplus
}
#endif
