#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445d2200_32 s_140007210_32
#define s_1445d2200_34 s_140014c20_0

struct s_1445d2200_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445d2200_33) == 32, "");

void sub_1445d2200(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
