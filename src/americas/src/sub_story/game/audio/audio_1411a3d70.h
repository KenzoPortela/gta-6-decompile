#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411a3d70_32 s_140001440_34
#define s_1411a3d70_33 s_140001440_34
#define s_1411a3d70_34 s_14015e250_0

struct s_1411a3d70_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[117];
    uint8_t f0x7d_8;
    uint8_t _pad_0x7e[42];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a3d70_0) == 172, "");

struct s_1411a3d70_0;

void sub_1411a3d70(struct s_1411a3d70_0 *a1);

#ifdef __cplusplus
}
#endif
