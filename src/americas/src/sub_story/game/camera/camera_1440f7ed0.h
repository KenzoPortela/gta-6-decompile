#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440f7ed0_32 s_140001440_32
#define s_1440f7ed0_33 s_140003340_34

struct s_1440f7ed0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[3627];
            uint8_t f0xe3b_8;
            uint8_t f0xe3c_8;
            uint8_t f0xe3d_8;
            uint8_t f0xe3e_8;
            uint8_t _pad_0xe3f[1];
            uint32_t f0xe40_32;
            uint32_t f0xe44_32;
            uint32_t f0xe48_32;
            uint64_t f0xe4c_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3664];
            uint32_t f0xe50_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f7ed0_0) == 3668, "");

struct s_1440f7ed0_0;

void sub_1440f7ed0(struct s_1440f7ed0_0 *a1, float a2, float a3, float a4, uint8_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
