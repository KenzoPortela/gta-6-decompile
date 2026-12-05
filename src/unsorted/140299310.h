#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140299310_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[20];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[2];
    uint8_t f0x66_8;
    uint8_t f0x67_8;
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140299310_0) == 105, "");
struct s_140299310_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140299310_1) == 32, "");
struct s_140299310_2 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[12];
    uint16_t f0x50_16;
    uint16_t f0x52_16;
    uint8_t _pad_0x54[52];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140299310_2) == 137, "");
struct s_140299310_32 {
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
    uint8_t _pad_0xe[14];
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[14];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[19];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140299310_32) == 72, "");
struct s_140299310_33 {
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
    uint8_t _pad_0xe[14];
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[14];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140299310_33) == 72, "");
struct s_140299310_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140299310_34) == 40, "");

struct s_140299310_0;
struct s_140299310_1;
struct s_140299310_2;

uint64_t sub_140299310(struct s_140299310_0 *a1, struct s_140299310_1 *a2, struct s_140299310_2 *a3);

#ifdef __cplusplus
}
#endif
