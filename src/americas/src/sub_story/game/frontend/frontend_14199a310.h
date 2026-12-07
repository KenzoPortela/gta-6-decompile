#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14199a780_32 s_1406ef850_32

struct s_14199a360_1 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[32];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[32];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[32];
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[32];
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint64_t f0x118_64;
    uint8_t _pad_0x120[32];
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint64_t f0x148_64;
    uint8_t _pad_0x150[32];
    uint32_t f0x170_32;
    uint32_t f0x174_32;
    uint64_t f0x178_64;
    uint8_t _pad_0x180[32];
    uint32_t f0x1a0_32;
    uint32_t f0x1a4_32;
    uint64_t f0x1a8_64;
    uint8_t _pad_0x1b0[32];
    uint32_t f0x1d0_32;
    uint32_t f0x1d4_32;
    uint64_t f0x1d8_64;
    uint8_t _pad_0x1e0[32];
    uint32_t f0x200_32;
    uint32_t f0x204_32;
    uint64_t f0x208_64;
    uint8_t _pad_0x210[32];
    uint32_t f0x230_32;
    uint32_t f0x234_32;
    uint64_t f0x238_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14199a360_1) == 576, "");
struct s_14199a780_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14199a780_0) == 16, "");
#define s_14199a310_0 class_146628a10
#define s_14199a360_0 class_146628a10

#define s_14199a310_0 class_146628a10
struct class_146628a10;
#define s_14199a360_0 class_146628a10
struct class_146628a10;
struct s_14199a360_1;
struct s_14199a780_0;

void sub_14199a310(struct s_14199a310_0 *a1);
void sub_14199a360(struct s_14199a360_0 *a1, struct s_14199a360_1 *a2);
void sub_14199a780(struct s_14199a780_0 *a1);

#ifdef __cplusplus
}
#endif
