#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453c0740_0 s_1400016d0_33
#define s_1453c0740_33 s_1404e8560_0
#define s_1453c0740_34 s_14012ac20_32

struct s_1453c0740_32 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453c0740_32) == 4232, "");

struct s_1400016d0_33;

int32_t sub_1453c0740(struct s_1453c0740_0 *a1);

#ifdef __cplusplus
}
#endif
