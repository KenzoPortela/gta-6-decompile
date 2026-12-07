#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14302b8c0_32 s_140001440_32
#define s_14302b8c0_33 s_1409a12c0_33
#define s_14302b8c0_34 s_140051d40_34

struct s_14302b8c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14302b8c0_0) == 16, "");

struct s_14302b8c0_0;

uint64_t sub_14302b8c0(struct s_14302b8c0_0 *a1);

#ifdef __cplusplus
}
#endif
