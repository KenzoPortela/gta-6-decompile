#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1408e0680_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[20];
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            uint16_t f0x24_16;
            uint8_t _pad_0x26[2];
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[8];
            uint8_t f0x38_8;
            uint8_t _pad_0x39[7];
            uint8_t f0x40_8;
            uint8_t f0x41_8;
            uint8_t _pad_0x42[2];
            uint8_t f0x44_8;
            uint8_t _pad_0x45[3];
            uint32_t f0x48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint32_t f0x40_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e0680_0) == 76, "");
struct s_1408e0680_1 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[2];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e0680_1) == 49, "");

struct s_1408e0680_0;
struct s_1408e0680_1;

int8_t sub_1408e0680(struct s_1408e0680_0 *a1, struct s_1408e0680_1 *a2);
int8_t sub_1408e07d0(uint8_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
