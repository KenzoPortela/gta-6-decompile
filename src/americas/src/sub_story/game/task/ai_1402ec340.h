#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402ec340_32 s_140077fc0_33
#define s_1402ec340_33 s_14000bb80_33

struct s_1402ec340_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[64];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[16];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ec340_0) == 112, "");
struct s_1402ec3d0_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[8];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[4];
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ec3d0_0) == 97, "");

struct s_1402ec340_0;
struct s_1402ec3d0_0;

int8_t sub_1402ec340(struct s_1402ec340_0 *a1);
int32_t sub_1402ec3d0(struct s_1402ec3d0_0 *a1);

#ifdef __cplusplus
}
#endif
