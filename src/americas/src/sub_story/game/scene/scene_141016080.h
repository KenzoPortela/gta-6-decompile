#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141016080_1 s_140adf960_34
#define s_141016080_32 s_1400763f0_34
#define s_141016080_33 s_140001830_35

struct s_141016080_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141016080_2) == 24, "");

struct s_140adf960_34;
struct s_141016080_2;

void sub_141016080(uint64_t a1, struct s_141016080_1 *a2, struct s_141016080_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
uint64_t sub_1410160b0(void *a1);

#ifdef __cplusplus
}
#endif
