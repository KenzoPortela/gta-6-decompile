#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e0f3d0_33 s_1400016d0_33
#define s_140e0f3d0_32 s_140001440_32
#define s_140e0f3d0_34 s_1403b85a0_0
#define s_140e0f3d0_35 s_140003340_34

struct s_140e0f3d0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[36];
    uint32_t f0x3c_32;
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0f3d0_0) == 65, "");

struct s_140e0f3d0_0;

int8_t sub_140e0f3d0(struct s_140e0f3d0_0 *a1);

#ifdef __cplusplus
}
#endif
