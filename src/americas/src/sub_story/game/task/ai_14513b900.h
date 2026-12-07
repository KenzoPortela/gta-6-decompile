#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14513b900_0 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint8_t _pad_0x8[8];
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint8_t _pad_0x14[20];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint8_t _pad_0x48[8];
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint8_t _pad_0x58[4];
            uint8_t f0x5c_8;
            uint8_t f0x5d_8;
            uint8_t _pad_0x5e[2];
            union { uint32_t f0x60_32; float f0x60_f32; };
            union { uint32_t f0x64_32; float f0x64_f32; };
            uint8_t f0x68_8;
            uint8_t _pad_0x69[7];
            uint16_t f0x70_16;
            uint8_t _pad_0x72[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint32_t f0x70_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14513b900_0) == 116, "");

struct s_14513b900_0;

int32_t sub_14513b900(struct s_14513b900_0 *a1);

#ifdef __cplusplus
}
#endif
