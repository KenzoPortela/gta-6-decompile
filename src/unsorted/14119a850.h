#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14119a860_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[38];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119a860_0) == 73, "");

struct s_14119a860_0;

void sub_14119a850(uint64_t a1, struct s_14119a860_0 *a2);
struct s_14119a860_0 *sub_14119a860(struct s_14119a860_0 *a1);

#ifdef __cplusplus
}
#endif
