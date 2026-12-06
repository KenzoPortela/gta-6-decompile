#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401ef860_32 s_14006aff0_33

struct s_1401ef860_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[508];
    uint8_t f0x22c_8;
    uint8_t _pad_0x22d[3091];
    uint64_t f0xe40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401ef860_0) == 3656, "");

struct s_1401ef860_0;

void *sub_1401ef860(struct s_1401ef860_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
