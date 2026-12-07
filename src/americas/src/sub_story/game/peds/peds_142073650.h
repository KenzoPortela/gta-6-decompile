#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142073650_0 s_14035ca10_32
#define s_142073650_33 s_1402525a0_32
#define s_142073650_34 s_14023b840_38

struct s_142073650_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[136];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142073650_32) == 177, "");

struct s_14035ca10_32;

void sub_142073650(struct s_142073650_0 *a1);

#ifdef __cplusplus
}
#endif
