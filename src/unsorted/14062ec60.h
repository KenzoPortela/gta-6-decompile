#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14062ec60_32 {
    uint8_t _pad_0x0[7992];
    uint64_t f0x1f38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062ec60_32) == 8000, "");

void *sub_14062ec60(uint32_t a1);

#ifdef __cplusplus
}
#endif
