#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140299470_33 s_140094f60_0

struct s_140299470_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[128];
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[4];
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[4];
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[100];
            uint8_t f0x110_8;
            uint8_t _pad_0x111[3];
            uint32_t f0x114_32;
            uint32_t f0x118_32;
            uint32_t f0x11c_32;
            uint32_t f0x120_32;
            uint32_t f0x124_32;
            uint32_t f0x128_32;
            uint32_t f0x12c_32;
            uint32_t f0x130_32;
            uint32_t f0x134_32;
            uint8_t f0x138_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[280];
            uint64_t f0x118_64;
            uint8_t _pad1_0x120[4];
            uint64_t f0x124_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140299470_0) == 313, "");
struct s_140299470_1 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint8_t f0xa8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140299470_1) == 169, "");
struct s_140299470_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint16_t f0x12_16;
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[20];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140299470_32) == 76, "");
struct s_140299470_34 {
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
    uint8_t f0x22_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140299470_34) == 35, "");

struct s_140299470_0;
struct s_140299470_1;

uint64_t sub_140299470(struct s_140299470_0 *a1, struct s_140299470_1 *a2, uint8_t a3, void *a4);

#ifdef __cplusplus
}
#endif
