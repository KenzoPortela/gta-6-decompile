#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404128b0_0 s_140095710_0
#define s_1404128b0_33 s_140411110_33
#define s_1404128b0_32 s_140001550_32
#define s_1404128b0_34 s_140411110_34
#define s_1404128b0_36 s_140411110_36
#define s_1404128b0_37 s_14027ed50_33
#define s_1404128b0_38 s_140411110_36
#define s_1404128b0_39 s_1400095a0_32
#define s_1404128b0_40 s_14002d130_34
#define s_1404128b0_41 s_140014c60_34
#define s_1404128b0_42 s_140014c60_34

struct s_1404128b0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[5];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[2];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[27];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[16];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[124];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404128b0_35) == 256, "");

struct s_140095710_0;

int16_t sub_1404128b0(struct s_1404128b0_0 *a1);

#ifdef __cplusplus
}
#endif
