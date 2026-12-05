#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140fd6200_32 {
    uint8_t _pad_0x0[784];
    uint64_t f0x310_64;
    uint64_t f0x318_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd6200_32) == 800, "");

void *sub_140fd6200(uint32_t a1);

#ifdef __cplusplus
}
#endif
