#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145438060_33 s_140001440_34
#define s_145438060_34 s_140f4c150_32
#define s_145438060_35 s_140003340_34
#define s_145438060_36 s_140001440_34

struct s_145438060_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[10];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145438060_32) == 56, "");

void sub_145438060(uint32_t a1, void *a2, void *a3, uint32_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
