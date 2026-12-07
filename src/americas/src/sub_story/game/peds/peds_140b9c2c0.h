#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b9c2c0_0 s_140117d30_32
#define s_140b9c2c0_33 s_14004cb50_0
#define s_140b9c2c0_34 s_1400fd5e0_32
#define s_140b9c2c0_35 s_140001440_34
#define s_140b9c2c0_36 s_1402e1410_0
#define s_140b9c2c0_37 s_140004850_16

struct s_140b9c2c0_32 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[78];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[17];
    uint8_t f0x65_8;
    uint8_t _pad_0x66[170];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
    uint8_t _pad_0x11a[6];
    uint64_t f0x120_64;
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9c2c0_32) == 304, "");

struct s_140117d30_32;

uint64_t sub_140b9c2c0(struct s_140b9c2c0_0 *a1);

#ifdef __cplusplus
}
#endif
