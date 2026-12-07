#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d50ab0_32 s_1400016d0_33
#define s_143d50ab0_0 s_142bed820_32

struct s_143d50ab0_33 {
    uint8_t _pad_0x0[608];
    uint32_t f0x260_32;
    uint8_t _pad_0x264[4];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d50ab0_33) == 620, "");

struct s_142bed820_32;

void sub_143d50ab0(struct s_143d50ab0_0 *a1);

#ifdef __cplusplus
}
#endif
