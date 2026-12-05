#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1406dd590_32 {
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64;
    uint64_t f0x658_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dd590_32) == 1632, "");

void *sub_1406dd590(uint32_t a1);

#ifdef __cplusplus
}
#endif
