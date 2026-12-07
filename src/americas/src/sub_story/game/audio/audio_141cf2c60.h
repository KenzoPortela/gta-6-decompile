#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cf2c60_32 s_141bc5d00_32

struct s_141cf2c60_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[40];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[44];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[8];
    uint64_t f0xa0_64;
    uint8_t f0xa8_8;
    uint8_t _pad_0xa9[7];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[296];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cf2c60_33) == 488, "");
#define s_141cf2c60_0 class_1465bf530

struct class_1465bf530;

void *sub_141cf2c60(struct class_1465bf530 *a1, void *a2);

#ifdef __cplusplus
}
#endif
