#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140396140_0 s_1400016d0_33
#define s_140396140_1 s_140050480_35
#define s_140396140_33 s_140395ba0_33
#define s_140396140_34 s_1400019e0_34

struct s_140396140_2 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140396140_2) == 53, "");
struct s_140396140_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[219];
    uint32_t f0xec_32;
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140396140_32) == 248, "");
struct s_1403962c0_1 {
    uint8_t _pad_0x0[136];
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint8_t f0x8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403962c0_1) == 141, "");

struct s_1400016d0_33;
struct s_140050480_35;
struct s_140396140_2;
struct s_1403962c0_1;

int32_t sub_140396140(struct s_140396140_0 *a1, struct s_140396140_1 *a2, struct s_140396140_2 *a3, uint128_t a4);
int8_t sub_1403962c0(uint32_t a1, struct s_1403962c0_1 *a2);

#ifdef __cplusplus
}
#endif
