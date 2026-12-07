#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142140d00_32 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[8];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142140d00_32) == 224, "");

void *sub_142140d00(void);

#ifdef __cplusplus
}
#endif
