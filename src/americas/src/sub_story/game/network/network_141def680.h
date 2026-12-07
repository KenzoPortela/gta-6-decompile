#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141def680_1 s_1400016d0_33
#define s_141def680_32 s_14006a130_0
#define s_141def680_33 s_140001440_34
#define s_1406d3c30_1 s_1400016d0_33

struct s_141def680_3 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[140];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[200];
    uint8_t f0x180_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141def680_3) == 385, "");
struct s_141def680_34 {
    uint8_t _pad_0x0[125];
    uint8_t f0x7d_8;
    uint8_t _pad_0x7e[51];
    uint8_t f0xb1_8;
    uint8_t _pad_0xb2[5];
    uint8_t f0xb7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141def680_34) == 184, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_141def680_3;

int32_t sub_141def680(struct s_1406d3c30_1 *a1, struct s_141def680_1 *a2, uint32_t a3, struct s_141def680_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
