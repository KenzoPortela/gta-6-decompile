#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144516dd0_32 s_1400ca9a0_35
#define s_144516e20_34 s_1419a6320_33
#define s_144516f10_34 s_142042810_37

struct s_144516e20_32 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[452];
    uint64_t f0x1f0_64;
    uint8_t _pad_0x1f8[1024];
    uint32_t f0x5f8_32;
    uint8_t f0x5fc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144516e20_32) == 1533, "");
struct s_144516e20_33 {
    uint8_t _pad_0x0[3136];
    uint64_t f0xc40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144516e20_33) == 3144, "");
struct s_144516f10_32 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[452];
    uint64_t f0x1f0_64;
    uint8_t _pad_0x1f8[1024];
    uint32_t f0x5f8_32;
    uint8_t f0x5fc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144516f10_32) == 1533, "");
struct s_144516f10_33 {
    uint8_t _pad_0x0[3136];
    uint64_t f0xc40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144516f10_33) == 3144, "");

void sub_144516dd0(uint32_t a1);
void sub_144516e20(uint32_t a1);
void sub_144516f10(uint32_t a1);

#ifdef __cplusplus
}
#endif
