#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140558120_33 s_14006a130_0

struct s_140558120_32 {
    uint8_t _pad_0x0[1624];
    uint64_t f0x658_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140558120_32) == 1632, "");

void *sub_140558120(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
