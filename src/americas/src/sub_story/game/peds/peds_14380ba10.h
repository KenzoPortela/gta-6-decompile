#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14380ba10_33 s_140001440_32
#define s_14380ba10_34 s_140007210_32

struct s_14380ba10_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14380ba10_32) == 24, "");

uint64_t sub_14380ba10(void *a1);

#ifdef __cplusplus
}
#endif
