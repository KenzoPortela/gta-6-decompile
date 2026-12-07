#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1454cd600_0 {
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[1];
    uint16_t f0x42_16;
    uint8_t _pad_0x44[16];
    uint64_t f0x54_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454cd600_0) == 92, "");

struct s_1454cd600_0;

struct s_1454cd600_0 *sub_1454cd600(struct s_1454cd600_0 *a1);

#ifdef __cplusplus
}
#endif
