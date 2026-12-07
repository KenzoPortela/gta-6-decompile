#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143eb8f90_1 s_1401807d0_0
#define s_143eb8f90_32 s_140001440_32
#define s_143eb8f90_33 s_14001cf20_0
#define s_143eb8f90_35 s_14006aff0_33

struct s_143eb8f90_34 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143eb8f90_34) == 88, "");

struct s_1401807d0_0;

int32_t sub_143eb8f90(void *a1, struct s_143eb8f90_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
