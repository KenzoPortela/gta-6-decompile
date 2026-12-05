#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406ca320_0 s_1400016d0_33
#define s_1406ca320_33 s_140001440_32

struct s_1406ca320_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ca320_32) == 40, "");

struct s_1400016d0_33;

void *sub_1406ca320(struct s_1406ca320_0 *a1);

#ifdef __cplusplus
}
#endif
