#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140078c40_33 s_140025f40_2

struct s_140078c40_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[208];
            uint64_t f0xd0_64;
            uint16_t f0xd8_16;
            uint16_t f0xda_16;
            uint8_t _pad_0xdc[4];
            uint16_t f0xe0_16;
            uint16_t f0xe2_16;
            uint32_t f0xe4_32;
            uint32_t f0xe8_32;
            union { uint32_t f0xec_32; float f0xec_f32; };
            uint8_t _pad_0xf0[18];
            uint16_t f0x102_16;
            uint16_t f0x104_16;
            uint16_t f0x106_16;
            uint16_t f0x108_16;
            uint16_t f0x10a_16;
            uint16_t f0x10c_16;
            uint16_t f0x10e_16;
            uint16_t f0x110_16;
            uint8_t f0x112_8;
            uint8_t _pad_0x113[2];
            uint8_t f0x115_8;
            uint8_t _pad_0x116[2];
            uint32_t f0x118_32;
            uint32_t f0x11c_32;
            uint32_t f0x120_32;
            uint8_t _pad_0x124[24];
            uint32_t f0x13c_32;
            uint64_t f0x140_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[224];
            uint32_t f0xe0_32;
            uint8_t _pad1_0xe4[34];
            uint32_t f0x106_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140078c40_0) == 328, "");
struct s_140078c40_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[20];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140078c40_32) == 48, "");

struct s_140078c40_0;

float sub_140078c40(struct s_140078c40_0 *a1, uint64_t a2, float a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
