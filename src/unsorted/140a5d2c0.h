#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a5d2c0_32 s_140002320_36

struct s_140a5d2c0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint8_t _pad_0x32[10];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5d2c0_0) == 64, "");

struct s_140a5d2c0_0;

void sub_140a5d2c0(struct s_140a5d2c0_0 *a1);

#ifdef __cplusplus
}
#endif
