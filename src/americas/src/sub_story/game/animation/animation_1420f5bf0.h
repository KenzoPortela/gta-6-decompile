#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420f5bf0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420f5bf0_0) == 48, "");
struct s_1420f5bf0_1 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[4];
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t _pad_0x7[1];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
    uint8_t f0x21_8;
    uint8_t _pad_0x22[2];
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[3];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420f5bf0_1) == 72, "");

struct s_1420f5bf0_0;
struct s_1420f5bf0_1;

int8_t sub_1420f5bf0(struct s_1420f5bf0_0 *a1, struct s_1420f5bf0_1 *a2);

#ifdef __cplusplus
}
#endif
