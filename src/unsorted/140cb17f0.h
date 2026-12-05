#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cb17f0_32 s_140001440_32

struct s_140cb17f0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[100];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb17f0_0) == 129, "");

struct s_140cb17f0_0;

void sub_140cb17f0(struct s_140cb17f0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
