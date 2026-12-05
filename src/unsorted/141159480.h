#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141159480_1 s_1400016d0_33
#define s_141159480_33 s_1400f9050_37
#define s_141159480_34 s_14048b700_57

struct s_141159480_32 {
    uint8_t _pad_0x0[7784];
    uint64_t f0x1e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141159480_32) == 7792, "");

struct s_1400016d0_33;

extern v128_t g_149fef1d0;

void sub_141159480(void *a1, struct s_141159480_1 *a2);

#ifdef __cplusplus
}
#endif
