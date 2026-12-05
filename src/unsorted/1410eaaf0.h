#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410eaaf0_0 s_1400016d0_33
#define s_1410eaaf0_32 s_140007210_32
#define s_1410eaaf0_33 s_140001440_32

struct s_1410eaaf0_34 {
    uint8_t _pad_0x0[1248];
    uint32_t f0x4e0_32;
    uint8_t _pad_0x4e4[164];
    uint64_t f0x588_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410eaaf0_34) == 1424, "");

struct s_1400016d0_33;

void *sub_1410eaaf0(struct s_1410eaaf0_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
