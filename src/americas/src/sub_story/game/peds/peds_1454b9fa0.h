#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454b9fa0_0 s_140d1d400_0
#define s_1454b9fa0_32 s_1400e7bc0_33
#define s_1454b9fa0_34 s_1405752d0_35

struct s_1454b9fa0_33 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[62];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454b9fa0_33) == 84, "");

struct s_140d1d400_0;

void sub_1454b9fa0(struct s_1454b9fa0_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
