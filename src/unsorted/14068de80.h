#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14068de80_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint8_t f0x40_8;
            uint8_t _pad_0x41[3];
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            union { uint32_t f0x68_32; float f0x68_f32; };
            uint32_t f0x6c_32;
            uint8_t _pad_0x70[4];
            uint32_t f0x74_32;
            uint8_t _pad_0x78[12];
            uint32_t f0x84_32;
            uint32_t f0x88_32;
            uint16_t f0x8c_16;
            uint8_t f0x8e_8;
            uint8_t f0x8f_8;
            uint8_t f0x90_8;
            uint8_t f0x91_8;
            uint8_t f0x92_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[68];
            uint64_t f0x44_64;
            uint8_t _pad1_0x4c[66];
            uint32_t f0x8e_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068de80_0) == 147, "");

struct s_14068de80_0;

struct s_14068de80_0 *sub_14068de80(struct s_14068de80_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
