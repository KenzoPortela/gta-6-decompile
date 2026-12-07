#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142dca6e0_1 s_1400016d0_33
#define s_142dca6e0_0 s_140083b20_1
#define s_142dca6e0_32 s_1400019e0_34
#define s_142dca6e0_35 s_1400cb5a0_35
#define s_142dca6e0_36 s_140001440_34

struct s_142dca6e0_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[1968];
    uint32_t f0x7d0_32;
    uint8_t _pad_0x7d4[4];
    uint64_t f0x7d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dca6e0_33) == 2016, "");
struct s_142dca6e0_34 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[192];
    uint32_t f0x11c_32;
    uint8_t _pad_0x120[2];
    uint8_t f0x122_8;
    uint8_t _pad_0x123[69];
    uint64_t f0x168_64;
    uint8_t _pad_0x170[148];
    uint8_t f0x204_8;
    uint8_t _pad_0x205[3];
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[8];
    uint8_t f0x214_8;
    uint8_t f0x215_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dca6e0_34) == 534, "");

struct s_140083b20_1;
struct s_1400016d0_33;

uint64_t sub_142dca6e0(struct s_142dca6e0_0 *a1, struct s_142dca6e0_1 *a2);

#ifdef __cplusplus
}
#endif
