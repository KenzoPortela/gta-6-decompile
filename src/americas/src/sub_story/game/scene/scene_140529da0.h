#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140529da0_32 {
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64;
    uint64_t f0x278_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140529da0_32) == 640, "");

void *sub_140529da0(uint32_t a1);

#ifdef __cplusplus
}
#endif
