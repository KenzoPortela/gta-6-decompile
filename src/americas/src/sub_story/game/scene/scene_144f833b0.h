#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f833b0_0 s_14005c400_0
#define s_144f833b0_32 s_1400715f0_33

struct s_144f833b0_16 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[2];
            uint16_t f0xc_16;
            uint8_t _pad_0xe[26];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint64_t f0x50_64;
            uint64_t f0x58_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f833b0_16) == 96, "");

struct class_146636ac0;
struct s_14005c400_0;
struct s_144f833b0_16;

struct s_144f833b0_16 *sub_144f833b0(struct s_144f833b0_0 *a1, struct class_146636ac0 *a2, uint64_t a3, float a4);

#ifdef __cplusplus
}
#endif
