#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142008bf0_32 s_140001440_32
#define s_142008bf0_34 s_140acb910_33
#define s_142008bf0_35 s_140acb910_34
#define s_142008bf0_36 s_140002320_36

struct s_142008bf0_33 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142008bf0_33) == 4232, "");

void *sub_142008bf0(void);

#ifdef __cplusplus
}
#endif
