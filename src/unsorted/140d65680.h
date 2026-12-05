#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d65680_0 s_1400016d0_33
#define s_140d65730_32 s_140105560_49

struct s_140d65680_32 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d65680_32) == 7864, "");

struct s_1400016d0_33;

float sub_140d65680(struct s_140d65680_0 *a1);
float sub_140d65730(uint128_t a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
