#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14013edf0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t _pad_0x2[2];
            uint64_t f0x4_64;
            uint8_t _pad_0xc[4];
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t _pad_0x18[24];
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            uint8_t _pad_0x38[8];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint16_t f0x50_16;
            uint16_t f0x52_16;
            uint8_t _pad_0x54[708];
            uint64_t f0x318_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad1_0xc[36];
            uint64_t f0x30_64;
            uint8_t _pad1_0x38[24];
            uint32_t f0x50_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013edf0_0) == 800, "");

struct s_14013edf0_0;

extern uint64_t g_14765ed18;

uint32_t sub_14013edf0(struct s_14013edf0_0 *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
