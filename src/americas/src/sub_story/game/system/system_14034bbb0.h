#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14034bbb0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint8_t f0x28_8;
            uint8_t _pad_0x29[3];
            uint32_t f0x2c_32;
            uint8_t f0x30_8;
            uint8_t f0x31_8;
            uint8_t _pad_0x32[2];
            union { uint32_t f0x34_32; float f0x34_f32; };
            uint32_t f0x38_32;
            uint8_t f0x3c_8;
            uint8_t _pad_0x3d[3];
            uint32_t f0x40_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034bbb0_0) == 68, "");

struct s_14034bbb0_0;

void sub_14034bbb0(struct s_14034bbb0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
