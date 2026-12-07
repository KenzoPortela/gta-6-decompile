#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f86f70_1 s_140216c50_0

struct s_141f86f70_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[324];
    uint32_t f0x18c_32;
    uint64_t f0x190_64;
    uint64_t f0x198_64;
    uint16_t f0x1a0_16;
    uint8_t _pad_0x1a2[2];
    uint32_t f0x1a4_32;
    uint8_t _pad_0x1a8[4];
    uint32_t f0x1ac_32;
    uint64_t f0x1b0_64;
    uint32_t f0x1b8_32;
    uint8_t _pad_0x1bc[8];
    uint32_t f0x1c4_32;
    uint8_t _pad_0x1c8[320];
    uint32_t f0x308_32;
    uint8_t _pad_0x30c[28];
    uint64_t f0x328_64;
    uint16_t f0x330_16;
    uint8_t _pad_0x332[6];
    uint32_t f0x338_32;
    uint8_t _pad_0x33c[3727];
    uint8_t f0x11cb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f86f70_0) == 4556, "");

struct s_141f86f70_0;
struct s_140216c50_0;

void sub_141f86f70(struct s_141f86f70_0 *a1, struct s_141f86f70_1 *a2);

#ifdef __cplusplus
}
#endif
