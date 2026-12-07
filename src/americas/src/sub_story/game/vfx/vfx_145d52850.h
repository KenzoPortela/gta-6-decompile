#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145d52850_33 s_140001440_32
#define s_145d52850_34 s_1400065c0_32
#define s_145d52850_35 s_144988ef0_0

struct s_145d52850_32 {
    uint8_t _pad_0x0[520];
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[556];
    uint32_t f0x438_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d52850_32) == 1084, "");

void sub_145d52850(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
