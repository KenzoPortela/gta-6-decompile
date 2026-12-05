#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140629100_0 s_140001200_32
#define s_140629100_33 s_140113320_0

struct s_140629100_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[28];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[456];
    uint64_t f0x1f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140629100_32) == 504, "");

struct s_140001200_32;

void *sub_140629100(struct s_140629100_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
