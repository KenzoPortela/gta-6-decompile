#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401a2310_33 s_140001440_32
#define s_1401a2310_34 s_1401a2310_32

struct s_1401a2310_32 {
    uint8_t _pad_0x0[67688];
    uint64_t f0x10868_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a2310_32) == 67696, "");

void *sub_1401a2310(uint32_t a1);

#ifdef __cplusplus
}
#endif
