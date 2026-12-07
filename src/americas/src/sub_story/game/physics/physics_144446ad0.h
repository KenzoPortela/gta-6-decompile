#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144446ad0_0 s_140115100_35

struct s_144446ad0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
            uint16_t f0x28_16;
            uint16_t f0x2a_16;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint64_t f0x38_64;
            uint8_t _pad_0x40[4];
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint8_t f0x4c_8;
            uint8_t _pad_0x4d[3];
            uint16_t f0x50_16;
            uint16_t f0x52_16;
            uint8_t _pad_0x54[46];
            uint8_t f0x82_8;
            uint8_t f0x83_8;
            uint16_t f0x84_16;
            uint8_t _pad_0x86[5];
            uint8_t f0x8b_8;
            uint32_t f0x8c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[63];
            uint32_t f0x3f_32;
            uint8_t _pad1_0x43[65];
            uint64_t f0x84_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144446ad0_1) == 144, "");

struct s_140115100_35;
struct s_144446ad0_1;

void sub_144446ad0(struct s_144446ad0_0 *a1, struct s_144446ad0_1 *a2);

#ifdef __cplusplus
}
#endif
