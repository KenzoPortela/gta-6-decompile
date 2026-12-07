#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d2a530_33 s_140d23cc0_33

struct s_141d2a530_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d2a530_32) == 16, "");

void sub_141d2a530(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
