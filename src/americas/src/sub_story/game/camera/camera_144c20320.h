#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c20320_33 s_14000b5b0_33

struct s_144c20320_32 {
    uint8_t _pad_0x0[228];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[19];
    uint8_t f0xfb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c20320_32) == 252, "");

int8_t sub_144c20320(void *a1);

#ifdef __cplusplus
}
#endif
