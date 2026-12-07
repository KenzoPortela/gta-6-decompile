#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b0ef50_0 s_1400919e0_0
#define s_141b0ed60_32 s_140001440_34
#define s_141b0ed60_33 s_14006aff0_33
#define s_141b0ed60_34 s_140001440_34

struct s_141b0ed60_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b0ed60_35) == 48, "");
#define s_141b0ed60_36 class_146628a10

struct s_1400919e0_0;

void sub_141b0ed60(uint32_t a1, uint32_t a2);
void sub_141b0ef50(struct s_141b0ef50_0 *a1);

#ifdef __cplusplus
}
#endif
