#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c24930_0 s_140007b80_0
#define s_143c24930_32 s_140001440_32
#define s_143c24930_34 s_140003340_34

struct s_143c24930_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c24930_33) == 32, "");

struct s_140007b80_0;

void sub_143c24930(struct s_143c24930_0 *a1, int8_t a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
