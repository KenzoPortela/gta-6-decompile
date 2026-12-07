#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f8d920_32 s_140001550_32
#define s_144f8d920_33 s_144f8d920_16

struct s_144f8d920_16 {
    uint8_t _pad_0x0[4576];
    uint32_t f0x11e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f8d920_16) == 4580, "");

void sub_144f8d920(uint32_t a1);

#ifdef __cplusplus
}
#endif
