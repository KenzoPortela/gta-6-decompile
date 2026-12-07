#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c0e320_32 s_1400016d0_33
#define s_144c0e320_0 s_140007b80_0

struct s_144c0e320_33 {
    uint8_t _pad_0x0[2748];
    uint32_t f0xabc_32;
    uint64_t f0xac0_64;
    uint32_t f0xac8_32;
    uint8_t _pad_0xacc[4];
    uint32_t f0xad0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c0e320_33) == 2772, "");

struct s_140007b80_0;

int8_t sub_144c0e320(struct s_144c0e320_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
