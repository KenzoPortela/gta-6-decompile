#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b60430_1 s_140adf960_34
#define s_140b60430_32 s_1400763f0_34
#define s_140b60430_33 s_140003c30_33

struct s_140b60430_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b60430_2) == 24, "");

struct s_140adf960_34;
struct s_140b60430_2;

void sub_140b60430(uint64_t a1, struct s_140b60430_1 *a2, struct s_140b60430_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
void sub_140b60460(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
