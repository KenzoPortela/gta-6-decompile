#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14428a080_16 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[24];
    uint64_t f0x34_64;
    uint16_t f0x3c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14428a080_16) == 62, "");

struct s_14428a080_16;

struct s_14428a080_16 *sub_14428a080(void);

#ifdef __cplusplus
}
#endif
