#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141033e20_0 s_1400016d0_33
#define s_141033f30_0 s_1400016d0_33
#define s_141033e20_32 s_1404c8390_33

struct s_141033f30_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141033f30_32) == 16, "");
struct s_141034040_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[26];
    uint8_t f0x3e_8;
    uint8_t f0x3f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141034040_1) == 64, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_141034040_1;

int8_t sub_141033e20(struct s_141033e20_0 *a1, float a2);
int32_t sub_141033f30(struct s_141033f30_0 *a1, uint128_t a2);
uint64_t sub_141034010(uint128_t a1);
int32_t sub_141034040(uint64_t a1, struct s_141034040_1 *a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
