#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142135600_1 s_14010e990_2
#define s_142135600_33 s_14003d350_38

struct s_142135600_32 {
    uint8_t _pad_0x0[4648];
    uint8_t f0x1228_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142135600_32) == 4649, "");

struct s_14010e990_2;

void *sub_142135600(void *a1, struct s_142135600_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
