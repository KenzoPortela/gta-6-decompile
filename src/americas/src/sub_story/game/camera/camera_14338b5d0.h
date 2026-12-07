#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14338b5d0_34 s_140070be0_32
#define s_14338b5d0_0 s_140f50510_33
#define s_14338b5d0_32 s_1401bd830_32
#define s_14338b5d0_33 s_1400019e0_34

struct s_14338b5d0_2 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[12];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14338b5d0_2) == 48, "");

struct s_140f50510_33;
struct s_14338b5d0_2;

void sub_14338b5d0(struct s_14338b5d0_0 *a1, void *a2, struct s_14338b5d0_2 *a3);

#ifdef __cplusplus
}
#endif
