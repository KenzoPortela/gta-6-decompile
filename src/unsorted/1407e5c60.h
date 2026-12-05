#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407e5c60_0 s_14002ca80_1
#define s_1407e5c60_32 s_14002cb00_35
#define s_1407e5c60_37 s_14002eb40_35
#define s_1407e5c60_2 s_14036e160_34
#define s_1407e5c60_34 s_14022c070_33

struct s_1407e5c60_33 {
    uint8_t _pad_0x0[384];
    uint16_t f0x180_16;
    uint16_t f0x182_16;
    uint8_t _pad_0x184[28];
    uint64_t f0x1a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e5c60_33) == 424, "");
struct s_1407e5c60_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[21];
            uint8_t f0x15_8;
            uint8_t _pad_0x16[2];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[7];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[4];
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[4];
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
            uint8_t _pad_0xa8[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[164];
            uint64_t f0xa4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e5c60_35) == 172, "");
#define s_1407e5c60_36 class_146622850

struct s_14002ca80_1;
struct s_14036e160_34;

uint64_t sub_1407e5c60(struct s_1407e5c60_0 *a1, void *a2, struct s_1407e5c60_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8);

#ifdef __cplusplus
}
#endif
