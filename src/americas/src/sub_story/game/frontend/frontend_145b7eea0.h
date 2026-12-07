#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145b7eea0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[8];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[224];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b7eea0_0) == 320, "");
struct s_145b7ef30_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[94];
    uint16_t f0x70_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b7ef30_0) == 114, "");

struct s_145b7eea0_0;
struct s_145b7ef30_0;

struct s_145b7eea0_0 *sub_145b7eea0(struct s_145b7eea0_0 *a1);
void sub_145b7ef30(struct s_145b7ef30_0 *a1);

#ifdef __cplusplus
}
#endif
