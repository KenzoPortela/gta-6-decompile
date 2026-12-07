#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144aa3cb0_0 s_140007b80_0
#define s_144aa3cb0_32 s_140115030_32
#define s_144aa3d30_0 s_140001440_32
#define s_144aa3d30_35 s_14003aff0_32
#define s_144aa3d30_36 s_1400b1780_35

struct s_144aa3d30_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa3d30_32) == 24, "");
struct s_144aa3d30_33 {
    uint8_t _pad_0x0[5232];
    uint64_t f0x1470_64;
    uint32_t f0x1478_32;
    uint8_t _pad_0x147c[12];
    uint64_t f0x1488_64;
    uint16_t f0x1490_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa3d30_33) == 5266, "");
struct s_144aa3d30_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa3d30_34) == 120, "");

struct s_140007b80_0;
struct s_140001440_32;

void sub_144aa3cb0(struct s_144aa3cb0_0 *a1, uint32_t a2, uint32_t a3);
void sub_144aa3d30(struct s_144aa3d30_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
