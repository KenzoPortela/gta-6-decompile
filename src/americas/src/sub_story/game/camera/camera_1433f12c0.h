#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433f12c0_0 s_141b66840_0
#define s_1433f12c0_32 s_140001440_34
#define s_1433f12c0_34 s_140006000_32

struct s_1433f12c0_33 {
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433f12c0_33) == 184, "");

struct s_141b66840_0;

int8_t sub_1433f12c0(struct s_1433f12c0_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
