#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140053f70_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140053f70_0) == 48, "");
struct s_140053f70_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[20];
    uint16_t f0x74_16;
    uint8_t _pad_0x76[2];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[48];
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[48];
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140053f70_32) == 272, "");

struct s_140053f70_0;

uint64_t sub_140053f70(struct s_140053f70_0 *a1);

#ifdef __cplusplus
}
#endif
