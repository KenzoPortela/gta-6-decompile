#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140194cd0_0 s_1400016d0_33
#define s_140194cd0_34 s_140068c00_35

struct s_140194cd0_32 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140194cd0_32) == 272, "");
struct s_140194cd0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140194cd0_33) == 24, "");

struct s_1400016d0_33;

uint128_t sub_140194cd0(struct s_140194cd0_0 *a1);

#ifdef __cplusplus
}
#endif
