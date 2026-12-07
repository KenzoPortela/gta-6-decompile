#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403d7e70_0 s_1403d7c30_0
#define s_1403d7db0_0 s_1400095e0_32
#define s_1403d7e00_32 s_140057970_32

struct s_1403d7c30_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint32_t f0x18_32;
            uint8_t f0x1c_8;
            uint8_t _pad_0x1d[35];
            uint64_t f0x40_64;
            uint16_t f0x48_16;
            uint16_t f0x4a_16;
            uint8_t _pad_0x4c[4];
            uint64_t f0x50_64;
            uint16_t f0x58_16;
            uint16_t f0x5a_16;
            uint8_t _pad_0x5c[4];
            uint64_t f0x60_64;
            uint16_t f0x68_16;
            uint16_t f0x6a_16;
            uint8_t _pad_0x6c[4];
            uint64_t f0x70_64;
            uint16_t f0x78_16;
            uint16_t f0x7a_16;
            uint8_t _pad_0x7c[4];
            uint64_t f0x80_64;
            uint16_t f0x88_16;
            uint16_t f0x8a_16;
            uint8_t _pad_0x8c[4];
            uint64_t f0x90_64;
            uint16_t f0x98_16;
            uint16_t f0x9a_16;
            uint8_t _pad_0x9c[4];
            uint64_t f0xa0_64;
            uint16_t f0xa8_16;
            uint16_t f0xaa_16;
            uint8_t _pad_0xac[4];
            uint64_t f0xb0_64;
            uint16_t f0xb8_16;
            uint16_t f0xba_16;
            uint8_t _pad_0xbc[4];
            uint64_t f0xc0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint32_t f0x48_32;
            uint8_t _pad1_0x4c[12];
            uint32_t f0x58_32;
            uint8_t _pad1_0x5c[12];
            uint32_t f0x68_32;
            uint8_t _pad1_0x6c[12];
            uint32_t f0x78_32;
            uint8_t _pad1_0x7c[12];
            uint32_t f0x88_32;
            uint8_t _pad1_0x8c[12];
            uint32_t f0x98_32;
            uint8_t _pad1_0x9c[12];
            uint32_t f0xa8_32;
            uint8_t _pad1_0xac[12];
            uint32_t f0xb8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d7c30_0) == 200, "");
struct s_1403d7ce0_0 {
    uint8_t _pad_0x0[56];
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[30];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[4];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[4];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d7ce0_0) == 129, "");
#define s_1403d79d0_32 class_146628a10

struct class_146501ed0;
struct s_1403d7c30_0;
struct s_1403d7ce0_0;
struct s_1400095e0_32;
struct s_1403d7c30_0;

extern const uint8_t g_146501ed0[];
extern uint64_t g_1498f14d8;
extern uint64_t g_1499ab900;
extern uint8_t g_1499ab908[];

struct s_1403d7c30_0 *sub_1403d7c30(struct s_1403d7c30_0 *a1);
void sub_1403d7ce0(struct s_1403d7ce0_0 *a1);
void sub_1403d7db0(struct s_1403d7db0_0 *a1);
void *sub_1403d7e00(uint32_t a1);
void sub_1403d7e70(struct s_1403d7e70_0 *a1);

#ifdef __cplusplus
}
#endif
