#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1414727d0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[92];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414727d0_32) == 120, "");

void sub_1414727d0(void *a1, int32_t a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
