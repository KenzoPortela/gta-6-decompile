#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445567e0_33 s_1400016d0_33
#define s_1445567e0_32 s_1408d0a40_32

struct s_1445567e0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[260];
    uint32_t f0x114_32;
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445567e0_0) == 288, "");

struct s_1445567e0_0;

void sub_1445567e0(struct s_1445567e0_0 *a1);

#ifdef __cplusplus
}
#endif
