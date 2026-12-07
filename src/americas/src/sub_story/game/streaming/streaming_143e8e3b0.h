#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143e8e3b0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e8e3b0_0) == 20, "");
struct s_143e8e3b0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[52];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e8e3b0_32) == 116, "");

struct s_143e8e3b0_0;

int8_t sub_143e8e3b0(struct s_143e8e3b0_0 *a1);

#ifdef __cplusplus
}
#endif
