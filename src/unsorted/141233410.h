#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141233500_0 s_140018740_0

struct s_141233410_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[338];
    uint8_t f0x18e_8;
    uint8_t _pad_0x18f[49];
    uint64_t f0x1c0_64;
    uint8_t _pad_0x1c8[8];
    uint64_t f0x1d0_64;
    uint16_t f0x1d8_16;
    uint8_t _pad_0x1da[6];
    uint64_t f0x1e0_64;
    uint16_t f0x1e8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141233410_0) == 490, "");

struct s_141233410_0;
struct s_140018740_0;

void sub_141233410(struct s_141233410_0 *a1);
void sub_141233500(struct s_141233500_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
