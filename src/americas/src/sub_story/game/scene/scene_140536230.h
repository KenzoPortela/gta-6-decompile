#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140536280_0 s_1400f03a0_0
#define s_140536360_0 s_1404bfe40_0

struct s_140536230_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[244];
            union { uint32_t f0x100_32; float f0x100_f32; };
            union { uint32_t f0x104_32; float f0x104_f32; };
            uint8_t _pad_0x108[393228];
            uint32_t f0x60114_32;
            uint8_t f0x60118_8;
            uint8_t _pad_0x60119[7];
            uint64_t f0x60120_64;
            uint8_t _pad_0x60128[56];
            uint64_t f0x60160_64;
            uint32_t f0x60168_32;
            uint8_t _pad_0x6016c[4];
            uint64_t f0x60170_64;
            uint16_t f0x60178_16;
            uint16_t f0x6017a_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[256];
            uint64_t f0x100_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140536230_0) == 393596, "");
struct s_140536360_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[120];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[32];
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[36];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140536360_32) == 268, "");

struct s_140536230_0;
struct s_1400f03a0_0;
struct s_1404bfe40_0;

extern const uint8_t g_1461fd608[];

void sub_140536230(struct s_140536230_0 *a1);
void sub_140536280(struct s_140536280_0 *a1);
uint64_t sub_140536360(struct s_140536360_0 *a1);

#ifdef __cplusplus
}
#endif
