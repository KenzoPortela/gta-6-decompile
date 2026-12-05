#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1409eaef0_32 {
    uint8_t _pad_0x0[512];
    uint64_t f0x200_64;
    uint64_t f0x208_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409eaef0_32) == 528, "");

void *sub_1409eaef0(uint32_t a1);

#ifdef __cplusplus
}
#endif
