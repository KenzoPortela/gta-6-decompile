#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145f1a7d0_0 s_1402bcf00_0
#define s_145f1a7d0_32 s_140014c20_0

struct s_145f1a7d0_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f1a7d0_2) == 16, "");

struct s_1402bcf00_0;
struct s_145f1a7d0_2;

void sub_145f1a7d0(struct s_145f1a7d0_0 *a1, uint64_t a2, struct s_145f1a7d0_2 *a3);

#ifdef __cplusplus
}
#endif
