#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140ac3850_0 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[12];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[12];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[20];
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[12];
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[12];
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[20];
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[12];
    uint32_t f0xd4_32;
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[12];
    uint32_t f0xec_32;
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[12];
    uint32_t f0x104_32;
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac3850_0) == 272, "");

struct s_140ac3850_0;

int8_t sub_140ac3850(struct s_140ac3850_0 *a1, uint128_t a2, void *a3);

#ifdef __cplusplus
}
#endif
