#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a14fb0_32 s_140001440_34
#define s_144a14fb0_33 s_1400019e0_34
#define s_144a14fb0_34 s_1400019e0_34

struct s_144a14fb0_0 {
    uint8_t _pad_0x0[592];
    uint8_t f0x250_8;
    uint8_t _pad_0x251[7];
    uint32_t f0x258_32;
    uint8_t _pad_0x25c[4];
    uint32_t f0x260_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a14fb0_0) == 612, "");

struct s_144a14fb0_0;

void sub_144a14fb0(struct s_144a14fb0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
