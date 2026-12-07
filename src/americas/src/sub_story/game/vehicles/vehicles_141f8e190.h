#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f8e190_1 s_140392f90_0
#define s_141f8e190_2 s_140392f90_0
#define s_141f8e190_3 s_140014c20_0

struct s_141f8e190_0 {
    uint8_t _pad_0x0[2856];
    uint64_t f0xb28_64;
    uint32_t f0xb30_32;
    uint8_t _pad_0xb34[28];
    uint32_t f0xb50_32;
    uint8_t _pad_0xb54[2124];
    uint8_t f0x13a0_8;
    uint8_t _pad_0x13a1[3];
    uint32_t f0x13a4_32;
    uint8_t _pad_0x13a8[35616];
    uint64_t f0x9ec8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f8e190_0) == 40656, "");

struct s_141f8e190_0;
struct s_140392f90_0;
struct s_140392f90_0;
struct s_140014c20_0;

__regs_t sub_141f8e190(struct s_141f8e190_0 *a1, struct s_141f8e190_1 *a2, struct s_141f8e190_2 *a3, struct s_141f8e190_3 *a4);

#ifdef __cplusplus
}
#endif
