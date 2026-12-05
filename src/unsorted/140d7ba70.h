#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d7ba70_33 s_140005030_32

struct s_140d7ba70_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[4736];
    uint64_t f0x12d0_64;
    uint32_t f0x12d8_32;
    uint32_t f0x12dc_32;
    uint32_t f0x12e0_32;
    uint8_t _pad_0x12e4[4];
    uint64_t f0x12e8_64;
    uint64_t f0x12f0_64;
    uint8_t _pad_0x12f8[8];
    uint64_t f0x1300_64;
    uint64_t f0x1308_64;
    uint64_t f0x1310_64;
    uint64_t f0x1318_64;
    uint8_t _pad_0x1320[16];
    uint64_t f0x1330_64;
    uint32_t f0x1338_32;
    uint32_t f0x133c_32;
    uint64_t f0x1340_64;
    uint8_t _pad_0x1348[9600];
    uint64_t f0x38c8_64;
    uint8_t _pad_0x38d0[9600];
    uint32_t f0x5e50_32;
    uint32_t f0x5e54_32;
    uint32_t f0x5e58_32;
    uint32_t f0x5e5c_32;
    uint8_t f0x5e60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7ba70_0) == 24161, "");
struct s_140d7ba70_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7ba70_32) == 32, "");

struct s_140d7ba70_0;

void sub_140d7ba70(struct s_140d7ba70_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
