#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b795a0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t f0x12_8;
    uint8_t _pad_0x13[2047];
    uint16_t f0x812_16;
    uint8_t f0x814_8;
    uint8_t _pad_0x815[1023];
    uint16_t f0xc14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b795a0_0) == 3094, "");

struct s_141b795a0_0;

struct s_141b795a0_0 *sub_141b795a0(struct s_141b795a0_0 *a1);

#ifdef __cplusplus
}
#endif
