#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c3b3d0_1 s_1400016d0_33
#define s_140c3b3d0_32 s_140003c30_33
#define s_140c3b3d0_33 s_14002b5a0_0

struct s_140c3b3d0_0 {
    uint8_t _pad_0x0[192];
    uint8_t f0xc0_8;
    uint8_t _pad_0xc1[1244];
    uint16_t f0x59d_16;
    uint8_t _pad_0x59f[1489];
    uint8_t f0xb70_8;
    uint8_t _pad_0xb71[3];
    uint8_t f0xb74_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3b3d0_0) == 2933, "");

struct s_140c3b3d0_0;
struct s_1400016d0_33;

void sub_140c3b3d0(struct s_140c3b3d0_0 *a1, struct s_140c3b3d0_1 *a2);

#ifdef __cplusplus
}
#endif
