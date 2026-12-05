#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d31480_0 s_140d31360_0
#define s_140d31360_32 s_140001550_32
#define s_140d31360_33 s_140003a10_33
#define s_140d31360_34 s_140003fc0_33
#define s_140d31450_0 s_1400db110_32

struct s_140d312f0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1448];
    uint64_t f0x5b0_64;
    uint32_t f0x5b8_32;
    uint8_t _pad_0x5bc[12];
    uint8_t f0x5c8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d312f0_0) == 1481, "");
struct s_140d31340_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[236];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d31340_0) == 248, "");
struct s_140d31360_0 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[2];
    uint16_t f0x86_16;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[900];
    uint16_t f0x410_16;
    uint8_t _pad_0x412[6];
    uint32_t f0x418_32;
    uint32_t f0x41c_32;
    uint8_t _pad_0x420[32];
    uint32_t f0x440_32;
    uint8_t _pad_0x444[4];
    uint32_t f0x448_32;
    uint8_t f0x44c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d31360_0) == 1101, "");

struct class_1465ce990;
struct s_140d312f0_0;
struct s_140d31340_0;
struct s_140d31360_0;
struct s_1400db110_32;
struct s_140d31360_0;

struct s_140d312f0_0 *sub_140d312f0(struct s_140d312f0_0 *a1);
struct s_140d31340_0 *sub_140d31340(struct s_140d31340_0 *a1);
struct s_140d31360_0 *sub_140d31360(struct s_140d31360_0 *a1);
struct s_140d31450_0 *sub_140d31450(struct s_140d31450_0 *a1);
uint128_t sub_140d31480(struct s_140d31480_0 *a1);

#ifdef __cplusplus
}
#endif
