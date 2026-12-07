#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143014b00_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[596];
    uint64_t f0x258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143014b00_32) == 608, "");

void *sub_143014b00(void *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
