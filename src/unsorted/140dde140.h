#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140dde140_0 s_140001440_32

struct s_140dde140_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[96];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[4];
    uint8_t f0x84_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dde140_32) == 133, "");

struct s_140001440_32;

void sub_140dde140(struct s_140dde140_0 *a1);
void sub_140dde1d0(uint64_t a1, uint8_t a2, void *a3);

#ifdef __cplusplus
}
#endif
