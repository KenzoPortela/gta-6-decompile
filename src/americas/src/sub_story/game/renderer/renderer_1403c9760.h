#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403c9760_33 s_1401025a0_16
#define s_1403c9760_34 s_1401025a0_16

struct s_1403c9760_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c9760_32) == 28, "");

void sub_1403c9760(uint32_t a1);

#ifdef __cplusplus
}
#endif
