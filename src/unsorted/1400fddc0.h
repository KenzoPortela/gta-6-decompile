#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400fddc0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[28];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[172];
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[32];
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint64_t f0x138_64;
    uint8_t _pad_0x140[24];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[4];
    uint32_t f0x160_32;
    uint8_t _pad_0x164[84];
    uint64_t f0x1b8_64;
    uint8_t _pad_0x1c0[24];
    uint64_t f0x1d8_64;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fddc0_0) == 488, "");
struct s_1400fddc0_16 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[80];
            uint64_t f0x70_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint64_t f0x14_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fddc0_16) == 120, "");
struct s_1400fddc0_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[40];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fddc0_32) == 76, "");
struct s_1400fddc0_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[56];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fddc0_33) == 76, "");

struct s_1400fddc0_0;

void sub_1400fddc0(struct s_1400fddc0_0 *a1);

#ifdef __cplusplus
}
#endif
