#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fc5d50_33 s_1400027a0_34
#define s_144fc5d50_35 s_14005b270_35

struct s_144fc5d50_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fc5d50_0) == 160, "");
struct s_144fc5d50_32 {
    uint8_t _pad_0x0[5696];
    uint64_t f0x1640_64;
    uint8_t _pad_0x1648[1872];
    uint64_t f0x1d98_64;
    uint8_t _pad_0x1da0[12];
    uint8_t f0x1dac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fc5d50_32) == 7597, "");
struct s_144fc5d50_34 {
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[14];
    uint8_t f0x52_8;
    uint8_t _pad_0x53[3];
    uint8_t f0x56_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fc5d50_34) == 87, "");

struct s_144fc5d50_0;

void sub_144fc5d50(struct s_144fc5d50_0 *a1);

#ifdef __cplusplus
}
#endif
