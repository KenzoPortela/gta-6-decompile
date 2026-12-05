#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140661230_32 s_140001440_32

struct s_140661230_33 {
    uint8_t _pad_0x0[4240];
    uint64_t f0x1090_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140661230_33) == 4248, "");

void *sub_140661230(void);

#ifdef __cplusplus
}
#endif
