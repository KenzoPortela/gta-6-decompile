#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141170720_32 s_1400763f0_34
#define s_141170720_33 s_140adf960_34
#define s_141170720_34 s_140242ce0_33

struct s_141170720_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141170720_2) == 24, "");

struct s_141170720_2;

uint64_t sub_141170720(uint64_t a1, uint64_t a2, struct s_141170720_2 *a3, uint64_t a4);
void sub_1411707a0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
