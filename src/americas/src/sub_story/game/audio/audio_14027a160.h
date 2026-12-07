#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14027a160_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[20];
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            union { uint32_t f0x40_32; float f0x40_f32; };
            union { uint32_t f0x44_32; float f0x44_f32; };
            union { uint32_t f0x48_32; float f0x48_f32; };
            uint8_t _pad_0x4c[68];
            uint32_t f0x90_32;
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            union { uint32_t f0x9c_32; float f0x9c_f32; };
            uint8_t _pad_0xa0[64];
            uint32_t f0xe0_32;
            union { uint32_t f0xe4_32; float f0xe4_f32; };
            union { uint32_t f0xe8_32; float f0xe8_f32; };
            union { uint32_t f0xec_32; float f0xec_f32; };
            uint8_t _pad_0xf0[800];
            uint32_t f0x410_32;
            uint32_t f0x414_32;
            uint32_t f0x418_32;
            uint8_t _pad_0x41c[116];
            uint32_t f0x490_32;
            uint8_t f0x494_8;
            uint8_t _pad_0x495[3];
            union { uint32_t f0x498_32; float f0x498_f32; };
            union { uint32_t f0x49c_32; float f0x49c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
            uint8_t _pad1_0x38[92];
            uint64_t f0x94_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027a160_32) == 1184, "");

extern uint32_t g_149090138;
extern uint64_t g_149090140;
extern uint32_t g_14999f02c;
extern uint64_t g_14999f030;
extern uint32_t g_14999f0d4;

void sub_14027a160(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
