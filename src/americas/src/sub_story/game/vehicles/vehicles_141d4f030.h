#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d4f030_33 s_14037f420_0

struct s_141d4f030_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d4f030_32) == 24, "");

void sub_141d4f030(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
