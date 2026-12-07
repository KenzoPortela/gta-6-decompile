#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144678760_32 s_1400016d0_33
#define s_144678760_33 s_14003d350_38
#define s_144678760_34 s_1400019e0_34
#define s_144678760_35 s_14003d350_38
#define s_144678760_36 s_1400019e0_34

struct s_144678760_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144678760_0) == 28, "");

struct s_144678760_0;

void sub_144678760(struct s_144678760_0 *a1);

#ifdef __cplusplus
}
#endif
