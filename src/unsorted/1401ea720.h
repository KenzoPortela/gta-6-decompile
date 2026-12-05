#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401ea720_0 s_1400199d0_0

struct s_1401ea720_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[484];
    uint8_t f0x234_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401ea720_1) == 565, "");

struct s_1400199d0_0;
struct s_1401ea720_1;

void sub_1401ea720(struct s_1401ea720_0 *a1, struct s_1401ea720_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
