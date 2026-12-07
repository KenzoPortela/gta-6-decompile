#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142d32f10_32 {
    uint8_t _pad_0x0[1320];
    uint64_t f0x528_64;
    uint32_t f0x530_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d32f10_32) == 1332, "");

void sub_142d32f10(void *a1);

#ifdef __cplusplus
}
#endif
