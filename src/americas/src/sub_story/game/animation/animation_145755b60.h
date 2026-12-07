#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145755b60_32 s_140001440_32
#define s_145755b60_34 s_1400ca9a0_35
#define s_14138c500_0 s_140218340_32

struct s_145755b60_33 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145755b60_33) == 2352, "");

struct s_140218340_32;

void sub_145755b60(struct s_14138c500_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
