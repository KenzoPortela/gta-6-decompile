#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140651b10_0 s_140073c90_0
#define s_140651b10_32 s_140001440_34

struct s_140651b10_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140651b10_33) == 32, "");

struct s_140073c90_0;

int8_t sub_140651b10(struct s_140651b10_0 *a1);

#ifdef __cplusplus
}
#endif
