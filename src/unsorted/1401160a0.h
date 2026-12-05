#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1401160a0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401160a0_1) == 32, "");

struct s_1401160a0_1;

uint64_t sub_1401160a0(uint64_t a1, struct s_1401160a0_1 *a2, uint64_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
