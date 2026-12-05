#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141072aa0_0 s_140a8ad00_0
#define s_141072810_32 s_140001550_32
#define s_141072810_33 s_140003a10_33
#define s_141072810_34 s_140003fc0_33

struct s_141072810_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint64_t f0x44_64;
    uint16_t f0x4c_16;
    uint8_t f0x4e_8;
    uint8_t _pad_0x4f[1];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[100];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[100];
    uint64_t f0x130_64;
    uint8_t _pad_0x138[328];
    uint16_t f0x280_16;
    uint8_t f0x282_8;
    uint8_t _pad_0x283[29];
    uint16_t f0x2a0_16;
    uint8_t f0x2a2_8;
    uint8_t _pad_0x2a3[13];
    uint32_t f0x2b0_32;
    uint8_t _pad_0x2b4[140];
    uint64_t f0x340_64;
    uint32_t f0x348_32;
    uint8_t _pad_0x34c[20];
    uint64_t f0x360_64;
    uint32_t f0x368_32;
    uint8_t _pad_0x36c[40];
    uint32_t f0x394_32;
    uint8_t _pad_0x398[6];
    uint8_t f0x39e_8;
    uint8_t _pad_0x39f[33];
    uint32_t f0x3c0_32;
    uint8_t _pad_0x3c4[108];
    uint32_t f0x430_32;
    uint8_t f0x434_8;
    uint8_t _pad_0x435[27];
    uint32_t f0x450_32;
    uint8_t _pad_0x454[44];
    uint32_t f0x480_32;
    uint8_t f0x484_8;
    uint8_t f0x485_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141072810_0) == 1158, "");
struct s_141072a70_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint64_t f0x4_64;
            uint8_t f0xc_8;
            uint8_t _pad_0xd[19];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[6];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[38];
            uint64_t f0x26_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141072a70_0) == 46, "");

struct s_141072810_0;
struct s_141072a70_0;
struct s_140a8ad00_0;

struct s_141072810_0 *sub_141072810(struct s_141072810_0 *a1);
struct s_141072a70_0 *sub_141072a70(struct s_141072a70_0 *a1);
uint128_t sub_141072aa0(struct s_141072aa0_0 *a1);

#ifdef __cplusplus
}
#endif
