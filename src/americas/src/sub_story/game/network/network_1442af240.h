#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442af240_33 s_14012e470_0
#define s_1442af240_34 s_140001440_32
#define s_1442af240_36 s_14020e2e0_33
#define s_1442af360_32 s_140001440_32
#define s_1442af360_34 s_1442af0d0_37

struct s_1442af240_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[1400];
    uint64_t f0x618_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442af240_32) == 1568, "");
struct s_1442af240_35 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442af240_35) == 48, "");
struct s_1442af360_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[5];
    uint8_t f0x25_8;
    uint8_t _pad_0x26[2];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442af360_0) == 44, "");
struct s_1442af360_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint8_t _pad_0x32[7];
    uint8_t f0x39_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442af360_33) == 58, "");

struct class_1465d0c00;

uint64_t sub_1442af360(struct class_1465d0c00 *a1);

#ifdef __cplusplus
}
#endif
