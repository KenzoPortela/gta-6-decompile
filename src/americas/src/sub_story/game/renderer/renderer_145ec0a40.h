#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ec0a40_33 s_1420e76e0_33

struct s_145ec0a40_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ec0a40_32) == 24, "");

void sub_145ec0a40(void *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
