#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f7b860_32 s_140001140_32
#define s_140f7b860_34 s_140003340_34

struct s_140f7b860_0 {
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
    uint8_t _pad_0x1d8[353];
    uint8_t f0x339_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7b860_0) == 826, "");
struct s_140f7b860_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7b860_33) == 32, "");

struct s_140f7b860_0;

void sub_140f7b860(struct s_140f7b860_0 *a1, uint8_t a2, uint8_t a3, uint128_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
