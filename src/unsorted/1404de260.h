#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404de270_32 s_1400525e0_33
#define s_1404de270_34 s_1401d85a0_34
#define s_144ecb080_0 s_1400016d0_33

struct s_1404de270_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[360];
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404de270_33) == 372, "");
struct s_1404de270_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[306];
    uint8_t f0x16a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404de270_35) == 363, "");

struct s_1400016d0_33;

int8_t sub_1404de260(struct s_144ecb080_0 *a1);
int8_t sub_1404de270(struct s_144ecb080_0 *a1);

#ifdef __cplusplus
}
#endif
