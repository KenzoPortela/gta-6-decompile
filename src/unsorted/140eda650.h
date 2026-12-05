#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140eda650_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[36];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint8_t f0x60_8;
    uint8_t _pad_0x61[63];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eda650_0) == 168, "");

struct s_140eda650_0;

struct s_140eda650_0 *sub_140eda650(struct s_140eda650_0 *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
