#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1402895d0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
            uint32_t f0x14_32;
            uint8_t _pad_0x18[16];
            uint8_t f0x28_8;
            uint8_t _pad_0x29[35];
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            uint8_t _pad_0x50[16];
            uint8_t f0x60_8;
            uint8_t _pad_0x61[1];
            uint8_t f0x62_8;
            uint8_t _pad_0x63[1];
            union { uint32_t f0x64_32; float f0x64_f32; };
            union { uint32_t f0x68_32; float f0x68_f32; };
            uint8_t _pad_0x6c[32];
            uint32_t f0x8c_32;
            uint8_t _pad_0x90[4];
            uint32_t f0x94_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad1_0x14[20];
            uint32_t f0x28_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402895d0_0) == 152, "");

struct s_1402895d0_0;

void sub_1402895d0(struct s_1402895d0_0 *a1);

#ifdef __cplusplus
}
#endif
