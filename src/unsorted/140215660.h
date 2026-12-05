#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140215660_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint32_t f0x14_32;
            uint8_t _pad_0x18[24];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            union { uint32_t f0x60_32; float f0x60_f32; };
            uint32_t f0x64_32;
            uint8_t _pad_0x68[1];
            uint8_t f0x69_8;
            uint8_t _pad_0x6a[6];
            uint64_t f0x70_64;
            uint8_t f0x78_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[4];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140215660_0) == 121, "");

struct s_140215660_0;

void sub_140215660(struct s_140215660_0 *a1);

#ifdef __cplusplus
}
#endif
