#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143344ba0_32 s_140001440_34
#define s_143344ba0_33 s_14003d350_38

struct s_143344ba0_0 {
    uint8_t _pad_0x0[228];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[16];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143344ba0_0) == 256, "");

struct s_143344ba0_0;

void sub_143344ba0(struct s_143344ba0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
