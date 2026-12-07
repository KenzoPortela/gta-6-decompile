#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d65590_0 s_1400016d0_33

struct s_140d65590_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[184];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[488];
    uint32_t f0x2bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d65590_32) == 704, "");

struct s_1400016d0_33;

void sub_140d65590(struct s_140d65590_0 *a1, float a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
