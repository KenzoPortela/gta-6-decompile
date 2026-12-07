#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142223e40_34 s_1401aded0_32

struct s_142223e40_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[2];
    uint64_t f0x52_64;
    uint8_t _pad_0x5a[2];
    uint8_t f0x5c_8;
    uint8_t f0x5d_8;
    uint8_t f0x5e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142223e40_0) == 95, "");
struct s_142223e40_1 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[2];
    uint64_t f0x52_64;
    uint8_t _pad_0x5a[2];
    uint8_t f0x5c_8;
    uint8_t f0x5d_8;
    uint8_t f0x5e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142223e40_1) == 95, "");
#define s_142223b50_32 class_146628a10
#define s_142223e40_32 class_146628a10
#define s_142223e40_33 class_146628a10

struct class_14630aa00;
struct s_142223e40_0;
struct s_142223e40_1;

uint64_t sub_142223e40(struct s_142223e40_0 *a1, struct s_142223e40_1 *a2);

#ifdef __cplusplus
}
#endif
