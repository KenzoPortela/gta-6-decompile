#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143b6d390_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[32];
    uint64_t f0x54_64;
    uint8_t _pad_0x5c[100];
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b6d390_0) == 217, "");
struct s_143b6d390_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[32];
    uint64_t f0x54_64;
    uint8_t _pad_0x5c[100];
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b6d390_1) == 217, "");

struct s_143b6d390_0;
struct s_143b6d390_1;

void sub_143b6d390(struct s_143b6d390_0 *a1, struct s_143b6d390_1 *a2);

#ifdef __cplusplus
}
#endif
