#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14281b670_32 s_140003fc0_0

struct s_14281b670_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[504];
    uint32_t f0x2c0_32;
    uint8_t _pad_0x2c4[4];
    uint64_t f0x2c8_64;
    uint32_t f0x2d0_32;
    uint32_t f0x2d4_32;
    uint64_t f0x2d8_64;
    uint8_t _pad_0x2e0[8];
    uint64_t f0x2e8_64;
    uint8_t _pad_0x2f0[8];
    uint64_t f0x2f8_64;
    uint8_t _pad_0x300[8];
    uint64_t f0x308_64;
    uint8_t _pad_0x310[8];
    uint64_t f0x318_64;
    uint32_t f0x320_32;
    uint8_t _pad_0x324[4];
    uint64_t f0x328_64;
    uint8_t _pad_0x330[8];
    uint64_t f0x338_64;
    uint32_t f0x340_32;
    uint32_t f0x344_32;
    uint64_t f0x348_64;
    uint32_t f0x350_32;
    uint32_t f0x354_32;
    uint64_t f0x358_64;
    uint32_t f0x360_32;
    uint32_t f0x364_32;
    uint64_t f0x368_64;
    uint32_t f0x370_32;
    uint8_t _pad_0x374[4];
    uint64_t f0x378_64;
    uint32_t f0x380_32;
    uint32_t f0x384_32;
    uint64_t f0x388_64;
    uint32_t f0x390_32;
    uint32_t f0x394_32;
    uint64_t f0x398_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14281b670_0) == 928, "");

struct s_14281b670_0;

void sub_14281b660(uint64_t a1, struct s_14281b670_0 *a2);
void sub_14281b670(struct s_14281b670_0 *a1);

#ifdef __cplusplus
}
#endif
