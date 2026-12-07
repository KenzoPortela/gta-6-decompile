#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144dd9d10_32 s_140001550_32
#define s_144dd9d10_33 s_140054df0_33

struct s_144dd9d10_0 {
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dd9d10_0) == 152, "");

struct s_144dd9d10_0;

uint64_t sub_144dd9d10(struct s_144dd9d10_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
