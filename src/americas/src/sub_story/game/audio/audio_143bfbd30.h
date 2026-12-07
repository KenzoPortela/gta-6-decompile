#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143bfbd30_2 s_140007b80_0
#define s_143bfbd30_33 s_14003d350_38

struct s_143bfbd30_32 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bfbd30_32) == 256, "");

struct s_140007b80_0;

void sub_143bfbd30(uint32_t a1, void *a2, struct s_143bfbd30_2 *a3);

#ifdef __cplusplus
}
#endif
