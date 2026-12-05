#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14053e8f0_33 s_14002cd70_0

struct s_14053e8f0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint64_t f0x40_64;
            uint8_t f0x48_8;
            uint8_t f0x49_8;
            uint8_t _pad_0x4a[34];
            uint32_t f0x6c_32;
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint8_t _pad_0x78[200];
            union { uint32_t f0x140_32; float f0x140_f32; };
            union { uint32_t f0x144_32; float f0x144_f32; };
            union { uint32_t f0x148_32; float f0x148_f32; };
            uint8_t _pad_0x14c[20];
            uint32_t f0x160_32;
            uint32_t f0x164_32;
            uint32_t f0x168_32;
            uint8_t f0x16c_8;
            uint8_t f0x16d_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[364];
            uint16_t f0x16c_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053e8f0_0) == 366, "");
struct s_14053e8f0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[15];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[40];
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[48];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[78];
    uint8_t f0xee_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053e8f0_32) == 239, "");

struct s_14053e8f0_0;

uint64_t sub_14053e8f0(struct s_14053e8f0_0 *a1);

#ifdef __cplusplus
}
#endif
