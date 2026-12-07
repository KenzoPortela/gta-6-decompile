#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1402897c0_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[108];
    uint8_t f0xb0_8;
    uint8_t f0xb1_8;
    uint8_t _pad_0xb2[2];
    uint8_t f0xb4_8;
    uint8_t _pad_0xb5[1];
    uint8_t f0xb6_8;
    uint8_t f0xb7_8;
    uint8_t _pad_0xb8[16];
    uint8_t f0xc8_8;
    uint8_t f0xc9_8;
    uint8_t _pad_0xca[4];
    uint8_t f0xce_8;
    uint8_t _pad_0xcf[185];
    uint32_t f0x188_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402897c0_0) == 396, "");

struct s_1402897c0_0;

int32_t sub_1402897c0(struct s_1402897c0_0 *a1, float a2, void *a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
