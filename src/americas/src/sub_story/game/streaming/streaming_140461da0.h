#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140461da0_32 s_140050480_35

struct s_140461da0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t _pad_0x12[26];
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[32];
            union { uint32_t f0x50_32; float f0x50_f32; };
            union { uint32_t f0x54_32; float f0x54_f32; };
            uint8_t _pad_0x58[4];
            uint32_t f0x5c_32;
            union { uint32_t f0x60_32; float f0x60_f32; };
            uint8_t _pad_0x64[44];
            union { uint32_t f0x90_32; float f0x90_f32; };
            uint8_t _pad_0x94[24];
            union { uint32_t f0xac_32; float f0xac_f32; };
            uint8_t _pad_0xb0[8];
            union { uint32_t f0xb8_32; float f0xb8_f32; };
            uint8_t f0xbc_8;
            uint8_t _pad_0xbd[2];
            uint8_t f0xbf_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad1_0x14[60];
            uint64_t f0x50_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140461da0_0) == 192, "");

struct s_140461da0_0;

void sub_140461da0(struct s_140461da0_0 *a1, uint128_t a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
