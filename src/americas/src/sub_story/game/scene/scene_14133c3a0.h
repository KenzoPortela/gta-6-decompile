#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14133c3a0_0 s_140001440_32
#define s_14133c3a0_32 s_1408a6810_46

struct s_14133c3a0_33 {
    uint8_t _pad_0x0[1104];
    uint64_t f0x450_64;
    uint64_t f0x458_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133c3a0_33) == 1120, "");

struct s_140001440_32;

void *sub_14133c3a0(struct s_14133c3a0_0 *a1);

#ifdef __cplusplus
}
#endif
