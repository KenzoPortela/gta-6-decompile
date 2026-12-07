#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14353f3d0_0 {
    uint8_t _pad_0x0[208];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    uint8_t _pad_0xd4[16];
    uint8_t f0xe4_8;
    uint8_t f0xe5_8;
    uint8_t f0xe6_8;
    uint8_t _pad_0xe7[1];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[1];
    uint8_t f0xea_8;
    uint8_t _pad_0xeb[13];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[1];
    uint8_t f0xfa_8;
    uint8_t _pad_0xfb[3];
    uint8_t f0xfe_8;
    uint8_t _pad_0xff[8];
    uint8_t f0x107_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14353f3d0_0) == 264, "");

struct s_14353f3d0_0;

int8_t sub_14353f3d0(struct s_14353f3d0_0 *a1);

#ifdef __cplusplus
}
#endif
