#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420ab780_16 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420ab780_16) == 28, "");

struct s_1420ab780_16;

struct s_1420ab780_16 *sub_1420ab780(void);

#ifdef __cplusplus
}
#endif
