#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b56560_0 s_141b564a0_0
#define s_141b564a0_1 s_14003aff0_32
#define s_141b56660_0 s_140007210_32
#define s_141b56670_2 s_140050480_35

struct s_141b564a0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b564a0_0) == 56, "");
struct s_141b56670_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b56670_0) == 24, "");

struct s_141b564a0_0;
struct s_14003aff0_32;
struct s_141b564a0_0;
struct s_140007210_32;
struct s_141b56670_0;
struct s_140050480_35;

void sub_141b564a0(struct s_141b564a0_0 *a1, struct s_141b564a0_1 *a2, uint64_t a3, uint64_t a4);
void sub_141b56560(struct s_141b56560_0 *a1, void *a2);
struct s_141b56660_0 *sub_141b56660(struct s_141b56660_0 *a1);
void sub_141b56670(struct s_141b56670_0 *a1, uint32_t a2, struct s_141b56670_2 *a3);

#ifdef __cplusplus
}
#endif
