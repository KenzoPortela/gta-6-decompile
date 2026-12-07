#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1444ca030_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444ca030_0) == 20, "");
struct s_1444ca030_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[36];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444ca030_32) == 84, "");

struct s_1444ca030_0;

uint64_t sub_1444ca030(struct s_1444ca030_0 *a1);

#ifdef __cplusplus
}
#endif
