#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fd1830_32 s_1401184e0_32

struct s_140fd1830_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[5];
            uint8_t f0x1d_8;
            uint8_t _pad_0x1e[2];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[108];
            uint64_t f0x90_64;
            uint64_t f0x98_64;
            uint64_t f0xa0_64;
            uint64_t f0xa8_64;
            uint64_t f0xb0_64;
            uint32_t f0xb8_32;
            uint8_t f0xbc_8;
            uint8_t _pad_0xbd[227];
            uint32_t f0x1a0_32;
            uint8_t _pad_0x1a4[1836];
            union { uint32_t f0x8d0_32; float f0x8d0_f32; };
            uint8_t _pad_0x8d4[284];
            uint32_t f0x9f0_32;
            uint8_t _pad_0x9f4[4];
            uint32_t f0x9f8_32;
            uint8_t _pad_0x9fc[94];
            uint8_t f0xa5a_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[21];
            uint64_t f0x15_64;
            uint8_t _pad1_0x1d[2517];
            uint16_t f0x9f2_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd1830_0) == 2651, "");

struct s_140fd1830_0;

void sub_140fd1830(struct s_140fd1830_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
