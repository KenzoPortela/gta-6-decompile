#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406ca1d0_0 s_1400016d0_33

struct s_1406ca1d0_33 {
    uint8_t _pad_0x0[576];
    uint32_t f0x240_32;
    uint8_t _pad_0x244[88];
    uint32_t f0x29c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ca1d0_33) == 672, "");
#define s_1406ca1d0_32 class_1463e5de0

struct s_1400016d0_33;

int32_t sub_1406ca1d0(struct s_1406ca1d0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
