#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140d800a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[7];
    uint8_t f0x17_8;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[7];
    uint8_t f0x27_8;
    uint8_t _pad_0x28[12];
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d800a0_0) == 53, "");

struct s_140d800a0_0;

void sub_140d800a0(struct s_140d800a0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
