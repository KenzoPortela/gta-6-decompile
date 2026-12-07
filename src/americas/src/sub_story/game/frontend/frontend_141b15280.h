#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b15280_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint16_t f0x2c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b15280_0) == 46, "");

struct s_141b15280_0;

struct s_141b15280_0 *sub_141b15280(struct s_141b15280_0 *a1);

#ifdef __cplusplus
}
#endif
