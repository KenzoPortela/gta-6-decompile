#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140068600_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
            uint8_t _pad_0x3c[4];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint8_t _pad_0x68[56];
            uint8_t f0xa0_8;
            uint8_t _pad_0xa1[119];
            uint32_t f0x118_32;
            uint8_t _pad_0x11c[4];
            uint32_t f0x120_32;
            uint32_t f0x124_32;
            union { uint32_t f0x128_32; float f0x128_f32; };
            uint8_t _pad_0x12c[4];
            union { uint32_t f0x130_32; float f0x130_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[52];
            uint64_t f0x34_64;
            uint8_t _pad1_0x3c[36];
            uint64_t f0x60_64;
            uint8_t _pad1_0x68[56];
            uint32_t f0xa0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140068600_0) == 308, "");
struct s_140068600_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[16];
            uint8_t f0x20_8;
            uint8_t f0x21_8;
            uint8_t f0x22_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint16_t f0x20_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140068600_1) == 35, "");

struct s_140068600_0;
struct s_140068600_1;

void sub_1400685d0(struct s_140068600_0 *a1, struct s_140068600_1 *a2, void *a3, void *a4);
void sub_140068600(struct s_140068600_0 *a1, struct s_140068600_1 *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
