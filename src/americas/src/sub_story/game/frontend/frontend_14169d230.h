#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14169d230_32 s_1400763f0_34
#define s_14169d230_33 s_140adf960_34
#define s_14169d230_34 s_1404a4970_32

struct s_14169d230_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169d230_2) == 24, "");

struct s_14169d230_2;

uint64_t sub_14169d230(uint64_t a1, uint64_t a2, struct s_14169d230_2 *a3, uint64_t a4);
void sub_14169d2b0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
