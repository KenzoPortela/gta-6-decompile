#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144994f10_32 s_140001440_32

struct s_144994f10_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[8];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[24];
    uint8_t f0x60_8;
    uint8_t f0x61_8;
    uint8_t _pad_0x62[1];
    uint8_t f0x63_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144994f10_1) == 100, "");
struct s_144994f10_33 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144994f10_33) == 7864, "");
struct s_144994f10_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[216];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144994f10_34) == 260, "");

struct class_1466a5e70;
struct s_144994f10_1;


#ifdef __cplusplus
}
#endif
