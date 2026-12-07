#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1407625d0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407625d0_1) == 36, "");

struct s_1407625d0_1;

void *sub_1407625d0(void *a1, struct s_1407625d0_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
