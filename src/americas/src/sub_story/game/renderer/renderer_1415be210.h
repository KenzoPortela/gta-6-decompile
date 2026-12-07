#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415be210_32 s_140100bd0_0

struct s_1415be210_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[5];
    uint8_t f0x17_8;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[5];
    uint8_t f0x2f_8;
    uint8_t _pad_0x30[32];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
    uint8_t _pad_0x62[5];
    uint8_t f0x67_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415be210_33) == 104, "");
struct s_1415be210_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint16_t f0x4c_16;
    uint8_t _pad_0x4e[2];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415be210_34) == 84, "");
#define s_1415be210_0 class_1464de9c0

#define s_1415be210_0 class_1464de9c0
struct class_1464de9c0;

void *sub_1415be210(struct s_1415be210_0 *a1);

#ifdef __cplusplus
}
#endif
