#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ce2b70_33 s_1400262f0_0

struct s_143ce2b70_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ce2b70_32) == 40, "");

void sub_143ce2b70(void *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
