#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145235bd0_32 s_1403a81b0_0
#define s_145235bb0_0 s_140051bc0_1

struct s_145235bd0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145235bd0_0) == 16, "");

struct s_140051bc0_1;
struct s_145235bd0_0;

void sub_145235bb0(struct s_145235bb0_0 *a1, uint128_t a2);
void sub_145235bd0(struct s_145235bd0_0 *a1, uint64_t a2, void *a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
