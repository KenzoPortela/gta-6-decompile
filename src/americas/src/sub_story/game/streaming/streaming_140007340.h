#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140007340_32 {
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140007340_32) == 25, "");

void *sub_140007340(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
