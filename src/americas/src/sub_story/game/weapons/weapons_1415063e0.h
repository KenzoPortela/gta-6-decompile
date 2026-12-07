#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415063e0_33 s_140cbfbf0_16

struct s_1415063e0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[3];
    uint8_t f0x17_8;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[3];
    uint8_t f0x2f_8;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[3];
    uint8_t f0x5f_8;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415063e0_0) == 108, "");
struct s_1415063e0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415063e0_32) == 16, "");

struct s_1415063e0_0;

int32_t sub_1415063e0(struct s_1415063e0_0 *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
