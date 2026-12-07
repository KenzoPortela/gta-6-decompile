#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1449694b0_0 s_140095400_0
#define s_1449694b0_33 s_1400ca9a0_35

struct s_1449694b0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449694b0_32) == 24, "");

struct s_140095400_0;

void sub_1449694a0(uint32_t a1, void *a2);
void *sub_1449694b0(struct s_1449694b0_0 *a1);

#ifdef __cplusplus
}
#endif
