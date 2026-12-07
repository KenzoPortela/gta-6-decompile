#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140180a80_33 s_140001440_32

struct s_140180a80_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140180a80_32) == 72, "");

int32_t sub_140180a80(uint64_t a1);

#ifdef __cplusplus
}
#endif
