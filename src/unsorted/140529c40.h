#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140529c40_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140529c40_0) == 24, "");
struct s_140529c40_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140529c40_1) == 56, "");

struct s_140529c40_0;
struct s_140529c40_1;

void sub_140529c40(struct s_140529c40_0 *a1, struct s_140529c40_1 *a2);

#ifdef __cplusplus
}
#endif
