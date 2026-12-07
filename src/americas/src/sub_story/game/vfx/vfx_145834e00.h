#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145834e00_0 s_140007210_32

struct s_145834e20_0 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[20];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145834e20_0) == 192, "");
struct s_145834e60_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145834e60_0) == 49, "");

struct s_140007210_32;
struct s_145834e20_0;
struct s_145834e60_0;

struct s_145834e00_0 *sub_145834e00(struct s_145834e00_0 *a1);
struct s_145834e20_0 *sub_145834e20(struct s_145834e20_0 *a1);
void sub_145834e60(struct s_145834e60_0 *a1);

#ifdef __cplusplus
}
#endif
