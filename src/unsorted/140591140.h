#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140591140_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140591140_32) == 56, "");

void sub_140591140(void *a1, uint16_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
