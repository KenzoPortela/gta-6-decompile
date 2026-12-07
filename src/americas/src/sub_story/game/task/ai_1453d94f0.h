#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453d94f0_32 s_140103c40_33

struct s_1453d94f0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[304];
            uint32_t f0x130_32;
            uint8_t _pad_0x134[4];
            uint32_t f0x138_32;
            uint8_t _pad_0x13c[12];
            uint32_t f0x148_32;
            uint8_t _pad_0x14c[4];
            uint32_t f0x150_32;
            uint32_t f0x154_32;
            uint8_t _pad_0x158[4];
            uint32_t f0x15c_32;
            uint8_t _pad_0x160[12];
            uint32_t f0x16c_32;
            uint32_t f0x170_32;
            union { uint32_t f0x174_32; float f0x174_f32; };
            uint64_t f0x178_64;
            union { uint32_t f0x180_32; float f0x180_f32; };
            uint32_t f0x184_32;
            uint8_t _pad_0x188[8];
            uint32_t f0x190_32;
            uint32_t f0x194_32;
            uint32_t f0x198_32;
            uint32_t f0x19c_32;
            uint8_t _pad_0x1a0[20];
            uint32_t f0x1b4_32;
            uint8_t _pad_0x1b8[4];
            uint32_t f0x1bc_32;
            uint8_t _pad_0x1c0[28];
            union { uint32_t f0x1dc_32; float f0x1dc_f32; };
            uint8_t _pad_0x1e0[12];
            union { uint32_t f0x1ec_32; float f0x1ec_f32; };
            uint8_t _pad_0x1f0[8];
            union { uint32_t f0x1f8_32; float f0x1f8_f32; };
            uint8_t _pad_0x1fc[9];
            uint8_t f0x205_8;
            uint8_t f0x206_8;
            uint8_t f0x207_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[304];
            uint64_t f0x130_64;
            uint8_t _pad1_0x138[16];
            uint64_t f0x148_64;
            uint8_t _pad1_0x150[4];
            uint64_t f0x154_64;
            uint8_t _pad1_0x15c[16];
            uint64_t f0x16c_64;
            uint8_t _pad1_0x174[64];
            uint64_t f0x1b4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453d94f0_0) == 520, "");

struct s_1453d94f0_0;

extern const uint8_t g_14617b0c0[];

void sub_1453d94f0(struct s_1453d94f0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
