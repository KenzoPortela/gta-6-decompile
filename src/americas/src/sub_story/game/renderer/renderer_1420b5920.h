#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420b5920_32 s_140001440_32
#define s_1420b5920_34 s_14041e7b0_33

struct s_1420b5920_33 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420b5920_33) == 4232, "");

void *sub_1420b5920(void);

#ifdef __cplusplus
}
#endif
