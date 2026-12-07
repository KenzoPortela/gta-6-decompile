#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fca180_32 s_140001440_32
#define s_144fca180_34 s_1400ff250_0

struct s_144fca180_33 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fca180_33) == 4232, "");

void sub_144fca180(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
