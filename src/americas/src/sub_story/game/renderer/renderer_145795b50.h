#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145795b50_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[388];
    uint16_t f0x190_16;
    uint16_t f0x192_16;
    uint8_t _pad_0x194[412];
    uint8_t f0x330_8;
    uint8_t _pad_0x331[3];
    uint64_t f0x334_64;
    uint32_t f0x33c_32;
    uint8_t _pad_0x340[4];
    uint32_t f0x344_32;
    uint32_t f0x348_32;
    uint32_t f0x34c_32;
    uint8_t _pad_0x350[880];
    uint64_t f0x6c0_64;
    uint8_t _pad_0x6c8[2472];
    uint64_t f0x1070_64;
    uint64_t f0x1078_64;
    uint8_t _pad_0x1080[24];
    uint64_t f0x1098_64;
    uint8_t _pad_0x10a0[16];
    uint32_t f0x10b0_32;
    uint8_t _pad_0x10b4[24];
    uint64_t f0x10cc_64;
    uint8_t _pad_0x10d4[4];
    uint64_t f0x10d8_64;
    uint8_t _pad_0x10e0[4];
    uint32_t f0x10e4_32;
    uint8_t _pad_0x10e8[24];
    uint64_t f0x1100_64;
    uint32_t f0x1108_32;
    uint8_t _pad_0x110c[818];
    uint8_t f0x143e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145795b50_0) == 5183, "");

struct s_145795b50_0;

struct s_145795b50_0 *sub_145795b50(struct s_145795b50_0 *a1);

#ifdef __cplusplus
}
#endif
