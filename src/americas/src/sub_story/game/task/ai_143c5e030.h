#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c5e030_32 s_140001440_32
#define s_143c5e030_33 s_1401a5f20_37

struct s_143c5e030_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2984];
    uint8_t f0xbb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c5e030_0) == 2993, "");

struct s_143c5e030_0;

void sub_143c5e030(struct s_143c5e030_0 *a1);

#ifdef __cplusplus
}
#endif
