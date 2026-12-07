#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142bf1670_16 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[3];
    uint8_t f0x27_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bf1670_16) == 40, "");

struct s_142bf1670_16;

struct s_142bf1670_16 *sub_142bf1670(void);

#ifdef __cplusplus
}
#endif
