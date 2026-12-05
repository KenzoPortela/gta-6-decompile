#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401bc920_0 s_14010e990_0
#define s_1401bc920_32 s_14010e990_38
#define s_1401bc920_33 s_14010f240_37
#define s_1401bc920_34 s_1400095e0_35

struct s_1401bc920_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[232];
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401bc920_1) == 264, "");

struct s_14010e990_0;
struct s_1401bc920_1;

void sub_1401bc920(struct s_1401bc920_0 *a1, struct s_1401bc920_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
