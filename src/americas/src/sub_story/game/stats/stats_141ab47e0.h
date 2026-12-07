#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ab47e0_0 s_141a3e500_0
#define s_141ab4820_2 s_1400189b0_35
#define s_141a3e500_0 s_140001550_33

struct s_141ab4820_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[52];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ab4820_0) == 88, "");

struct s_140001550_33;
struct s_141ab4820_0;
struct s_1400189b0_35;

void sub_141ab47e0(struct s_141ab47e0_0 *a1, void *a2, struct s_141ab4820_2 *a3);
void sub_141ab4820(struct s_141ab4820_0 *a1, void *a2, struct s_141ab4820_2 *a3);

#ifdef __cplusplus
}
#endif
