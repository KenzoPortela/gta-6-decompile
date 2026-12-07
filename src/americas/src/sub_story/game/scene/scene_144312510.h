#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144312510_0 s_1400016d0_33
#define s_144312510_1 s_1400016d0_33
#define s_144312510_32 s_142c3e400_36
#define s_144312510_33 s_1408b7e10_32
#define s_144312510_34 s_1400095a0_32
#define s_144312510_38 s_1400019e0_34
#define s_144312510_39 s_1400019e0_34
#define s_144312510_40 s_140001440_34
#define s_144312510_41 s_1400019e0_34

struct s_144312510_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144312510_35) == 16, "");
struct s_144312510_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144312510_36) == 40, "");
struct s_144312510_37 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[23];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[12];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[52];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144312510_37) == 156, "");

struct s_1400016d0_33;
struct s_1400016d0_33;

uint64_t sub_144312510(struct s_144312510_0 *a1, struct s_144312510_1 *a2);

#ifdef __cplusplus
}
#endif
