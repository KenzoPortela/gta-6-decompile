#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14004c940_32 s_140001550_32
#define s_14004c940_33 s_140003a10_33

struct s_14004c940_34 {
    uint8_t _pad_0x0[4792];
    uint64_t f0x12b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14004c940_34) == 4800, "");

extern v128_t g_148617e50;

void sub_14004c940(void *a1);

#ifdef __cplusplus
}
#endif
