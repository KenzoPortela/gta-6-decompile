#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140aab990_0 s_140aab8d0_0
#define s_140aab990_34 s_140257580_34

struct s_140aab990_32 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aab990_32) == 208, "");
struct s_140aab990_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aab990_33) == 40, "");

struct s_140aab8d0_0;

void sub_140aab990(struct s_140aab990_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
