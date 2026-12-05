#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14113f060_0 s_14113ed40_0
#define s_14113f060_33 s_14003aff0_32
#define s_140074070_0 s_1400016d0_33

struct s_14113f060_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[3];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t f0x5c_8;
    uint8_t f0x5d_8;
    uint8_t f0x5e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113f060_1) == 95, "");
#define s_14113f060_32 class_146399310

struct s_1400016d0_33;
struct s_14113ed40_0;
struct s_14113f060_1;

void sub_14113f060(struct s_14113f060_0 *a1, struct s_14113f060_1 *a2, struct s_140074070_0 *a3);

#ifdef __cplusplus
}
#endif
