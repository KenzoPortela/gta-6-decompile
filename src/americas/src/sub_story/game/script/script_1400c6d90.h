#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400c6d90_35 s_1400c6d90_32
#define s_1400c6d90_33 s_14004cb50_0
#define s_1400c6d90_34 s_140001550_33
#define s_1400c6d90_36 s_14002eb40_45
#define s_1400c6d90_37 s_14007bb30_1
#define s_1414dc950_1 s_140090fb0_0

struct s_1400c6d90_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[4];
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[8];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[12];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c6d90_0) == 144, "");
struct s_1400c6d90_32 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[2];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[3];
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c6d90_32) == 112, "");

struct s_1400c6d90_0;
struct s_140090fb0_0;

void sub_1400c6d90(struct s_1400c6d90_0 *a1, struct s_1414dc950_1 *a2);

#ifdef __cplusplus
}
#endif
