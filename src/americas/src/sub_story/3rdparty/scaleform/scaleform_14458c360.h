#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14458c360_32 s_140007b80_0

struct s_14458c360_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14458c360_2) == 16, "");

struct s_14458c360_2;

void sub_14458c360(void *a1, uint64_t a2, struct s_14458c360_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
