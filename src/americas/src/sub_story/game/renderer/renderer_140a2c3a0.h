#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a2c3d0_32 s_140096f50_37
#define s_140a2c3d0_33 s_1400095e0_35
#define s_140a2c4e0_32 s_1401432d0_34

struct s_140a2c3d0_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a2c3d0_34) == 16, "");
struct s_140a2c4e0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[104];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[48];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[208];
    uint32_t f0x200_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a2c4e0_0) == 516, "");
struct s_140a2c4e0_33 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[276];
    uint8_t f0x204_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a2c4e0_33) == 517, "");

struct class_14640b1a0;
struct class_146678bd0;
struct s_140a2c4e0_0;

uint64_t sub_140a2c4c0(struct class_14640b1a0 *a1);
void sub_140a2c4e0(struct s_140a2c4e0_0 *a1);

#ifdef __cplusplus
}
#endif
