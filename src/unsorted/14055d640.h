#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14055d640_0 {
    uint8_t _pad_0x0[40];
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[14];
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[14];
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[14];
    uint16_t f0x58_16;
    uint8_t _pad_0x5a[14];
    uint16_t f0x68_16;
    uint8_t _pad_0x6a[14];
    uint16_t f0x78_16;
    uint8_t _pad_0x7a[14];
    uint16_t f0x88_16;
    uint8_t _pad_0x8a[14];
    uint16_t f0x98_16;
    uint8_t _pad_0x9a[14];
    uint16_t f0xa8_16;
    uint8_t _pad_0xaa[14];
    uint16_t f0xb8_16;
    uint8_t _pad_0xba[30];
    uint16_t f0xd8_16;
    uint8_t _pad_0xda[14];
    uint16_t f0xe8_16;
    uint8_t _pad_0xea[62];
    uint16_t f0x128_16;
    uint8_t _pad_0x12a[14];
    uint16_t f0x138_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055d640_0) == 314, "");

struct s_14055d640_0;

void *sub_14055d640(struct s_14055d640_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
