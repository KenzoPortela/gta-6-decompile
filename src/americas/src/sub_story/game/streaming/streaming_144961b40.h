#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144961b40_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144961b40_0) == 32, "");
struct s_144961b40_16 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144961b40_16) == 121, "");
struct s_144961b80_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144961b80_32) == 52, "");
struct s_144961b80_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144961b80_33) == 24, "");

struct s_144961b40_0;
struct s_144961b40_16;

struct s_144961b40_16 *sub_144961b40(struct s_144961b40_0 *a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7);
struct s_144961b40_16 *sub_144961b80(void *a1);

#ifdef __cplusplus
}
#endif
