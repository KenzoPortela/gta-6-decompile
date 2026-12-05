#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140db62b0_32 s_1401cb630_33

struct s_140db62b0_0 {
    uint8_t _pad_0x0[1344];
    uint32_t f0x540_32;
    uint32_t f0x544_32;
    uint64_t f0x548_64;
    uint32_t f0x550_32;
    uint32_t f0x554_32;
    uint64_t f0x558_64;
    uint32_t f0x560_32;
    uint32_t f0x564_32;
    uint64_t f0x568_64;
    uint32_t f0x570_32;
    uint32_t f0x574_32;
    uint64_t f0x578_64;
    uint8_t _pad_0x580[32];
    uint64_t f0x5a0_64;
    uint8_t _pad_0x5a8[24];
    uint64_t f0x5c0_64;
    uint8_t _pad_0x5c8[28];
    uint32_t f0x5e4_32;
    uint8_t _pad_0x5e8[48];
    uint64_t f0x618_64;
    uint64_t f0x620_64;
    uint32_t f0x628_32;
    uint8_t _pad_0x62c[4];
    uint32_t f0x630_32;
    uint8_t f0x634_8;
    uint8_t f0x635_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db62b0_0) == 1590, "");

struct s_140db62b0_0;

int8_t sub_140db62b0(struct s_140db62b0_0 *a1);

#ifdef __cplusplus
}
#endif
