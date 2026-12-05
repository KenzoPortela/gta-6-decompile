#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405c79c0_33 s_140051d40_34
#define s_1405c79c0_34 s_140001440_34
#define s_1405c79c0_35 s_1400095a0_32
#define s_1405c79c0_36 s_1400cbc00_38

struct s_1405c79c0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[340];
            uint32_t f0x154_32;
            uint64_t f0x158_64;
            uint8_t _pad_0x160[56];
            uint64_t f0x198_64;
            uint32_t f0x1a0_32;
            uint8_t _pad_0x1a4[12];
            uint32_t f0x1b0_32;
            uint8_t _pad_0x1b4[4];
            union { uint32_t f0x1b8_32; float f0x1b8_f32; };
            union { uint32_t f0x1bc_32; float f0x1bc_f32; };
            union { uint32_t f0x1c0_32; float f0x1c0_f32; };
            uint32_t f0x1c4_32;
            union { uint32_t f0x1c8_32; float f0x1c8_f32; };
            union { uint32_t f0x1cc_32; float f0x1cc_f32; };
            uint32_t f0x1d0_32;
            uint32_t f0x1d4_32;
            uint8_t f0x1d8_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[418];
            uint8_t f0x1a2_8;
            uint8_t _pad1_0x1a3[13];
            uint64_t f0x1b0_64;
            uint8_t _pad1_0x1b8[4];
            uint64_t f0x1bc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c79c0_0) == 473, "");
struct s_1405c79c0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1608];
            union { uint32_t f0x648_32; float f0x648_f32; };
            uint8_t _pad_0x64c[60];
            uint32_t f0x688_32;
            uint8_t _pad_0x68c[760];
            uint32_t f0x984_32;
            uint8_t _pad_0x988[24];
            uint64_t f0x9a0_64;
            uint8_t _pad_0x9a8[465];
            uint8_t f0xb79_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1672];
            uint64_t f0x688_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c79c0_32) == 2938, "");
#define s_1405c79c0_1 class_1462e6510

struct s_1405c79c0_0;
#define s_1405c79c0_1 class_1462e6510
struct class_1462e6510;

uint64_t sub_1405c79c0(struct s_1405c79c0_0 *a1, struct s_1405c79c0_1 *a2, uint8_t a3, void *a4);

#ifdef __cplusplus
}
#endif
