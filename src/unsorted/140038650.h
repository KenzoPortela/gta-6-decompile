#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140038650_0 s_14002cd70_0
#define s_140038650_33 s_14002eb40_35

struct s_140038650_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint8_t _pad_0xc[4];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint8_t _pad_0x50[8];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            union { uint32_t f0x68_32; float f0x68_f32; };
            uint32_t f0x6c_32;
            uint64_t f0x70_64;
            uint8_t _pad_0x78[4];
            uint32_t f0x7c_32;
            uint64_t f0x80_64;
            uint8_t _pad_0x88[4];
            uint32_t f0x8c_32;
            uint8_t _pad_0x90[10];
            uint16_t f0x9a_16;
            uint8_t _pad_0x9c[240];
            uint32_t f0x18c_32;
            uint64_t f0x190_64;
            uint64_t f0x198_64;
            uint16_t f0x1a0_16;
            uint8_t _pad_0x1a2[2];
            uint32_t f0x1a4_32;
            uint8_t _pad_0x1a8[4];
            uint32_t f0x1ac_32;
            uint64_t f0x1b0_64;
            uint32_t f0x1b8_32;
            uint8_t _pad_0x1bc[204];
            uint32_t f0x288_32;
            uint8_t _pad_0x28c[512];
            union { uint32_t f0x48c_32; float f0x48c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad1_0x14[28];
            uint64_t f0x30_64;
            uint8_t _pad1_0x38[40];
            uint64_t f0x60_64;
            uint8_t _pad1_0x68[38];
            uint8_t f0x8e_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140038650_32) == 1168, "");

struct s_14002cd70_0;

uint64_t sub_140038650(struct s_140038650_0 *a1, void *a2, uint64_t a3, void *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
