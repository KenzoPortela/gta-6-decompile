#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c40c20_1 s_140219b80_36
#define s_140219b80_36 s_1401cc5c0_33

struct s_140c40c20_32 {
    union { uint64_t f0x0_64; double f0x0_f64; };
    uint8_t _pad_0x8[1110];
    uint16_t f0x45e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c40c20_32) == 1120, "");

struct s_1401cc5c0_33;

void sub_140c40c20(uint16_t a1, struct s_140c40c20_1 *a2);

#ifdef __cplusplus
}
#endif
