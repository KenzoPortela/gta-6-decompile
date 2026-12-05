#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401e86f0_32 s_140001440_34

struct s_1401e86f0_0 {
    uint8_t _pad_0x0[172];
    uint16_t f0xac_16;
    uint8_t _pad_0xae[2];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    union { uint32_t f0xb8_32; float f0xb8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401e86f0_0) == 188, "");
struct s_1401e86f0_1 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[2];
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[64];
            uint8_t f0x50_8;
            uint8_t f0x51_8;
            uint8_t f0x52_8;
            uint8_t _pad_0x53[53];
            union { uint32_t f0x88_32; float f0x88_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[80];
            uint16_t f0x50_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401e86f0_1) == 140, "");

struct s_1401e86f0_0;
struct s_1401e86f0_1;

int8_t sub_1401e86f0(struct s_1401e86f0_0 *a1, struct s_1401e86f0_1 *a2);

#ifdef __cplusplus
}
#endif
