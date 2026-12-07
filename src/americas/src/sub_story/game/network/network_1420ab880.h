#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420ab880_16 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    uint64_t f0x4_64;
    uint64_t f0xc_64;
    uint64_t f0x14_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420ab880_16) == 28, "");

struct s_1420ab880_16;

struct s_1420ab880_16 *sub_1420ab880(void);

#ifdef __cplusplus
}
#endif
