#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141453290_33 s_1400016d0_33
#define s_141453290_1 s_140bc7cf0_1
#define s_141453290_3 s_140bc7d80_2
#define s_141453290_32 s_140001440_34
#define s_141453290_34 s_140132610_33

struct s_141453290_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[100];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141453290_0) == 160, "");

struct s_141453290_0;
struct s_140bc7cf0_1;
struct s_140bc7d80_2;

void sub_141453290(struct s_141453290_0 *a1, struct s_141453290_1 *a2, uint8_t a3, struct s_141453290_3 *a4);

#ifdef __cplusplus
}
#endif
