#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1403491b0_0 {
    uint8_t _pad_0x0[656];
    uint8_t f0x290_8;
    uint8_t _pad_0x291[27];
    union { uint32_t f0x2ac_32; float f0x2ac_f32; };
    uint8_t _pad_0x2b0[12];
    union { uint32_t f0x2bc_32; float f0x2bc_f32; };
    uint8_t _pad_0x2c0[960];
    uint64_t f0x680_64;
    uint8_t _pad_0x688[4];
    uint8_t f0x68c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403491b0_0) == 1677, "");
struct s_1403491b0_1 {
    uint8_t _pad_0x0[216];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[12];
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[12404];
    uint32_t f0x3160_32;
    uint32_t f0x3164_32;
    uint8_t _pad_0x3168[8];
    uint64_t f0x3170_64;
    uint64_t f0x3178_64;
    uint8_t _pad_0x3180[128];
    uint32_t f0x3200_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403491b0_1) == 12804, "");

struct s_1403491b0_0;
struct s_1403491b0_1;

int8_t sub_1403491b0(struct s_1403491b0_0 *a1, struct s_1403491b0_1 *a2);

#ifdef __cplusplus
}
#endif
