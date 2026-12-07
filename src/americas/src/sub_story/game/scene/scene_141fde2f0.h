#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fde2f0_1 s_1400016d0_33
#define s_141fde2f0_2 s_1400016d0_33

struct s_141fde2f0_0 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[40];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fde2f0_0) == 212, "");

struct s_141fde2f0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern const uint8_t g_1466fddb0[];
extern const uint8_t g_1466fddc0[];

void sub_141fde2f0(struct s_141fde2f0_0 *a1, struct s_141fde2f0_1 *a2, struct s_141fde2f0_2 *a3);

#ifdef __cplusplus
}
#endif
