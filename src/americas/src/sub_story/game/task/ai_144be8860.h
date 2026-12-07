#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144be8860_32 s_140001440_32

struct s_144be8860_33 {
    uint8_t _pad_0x0[67672];
    uint64_t f0x10858_64;
    uint32_t f0x10860_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144be8860_33) == 67684, "");

int8_t sub_144be8860(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
