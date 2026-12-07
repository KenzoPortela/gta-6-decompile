#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141641f90_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint8_t f0x24_8;
    uint8_t f0x25_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141641f90_0) == 38, "");

struct s_141641f90_0;

int8_t sub_141641f90(struct s_141641f90_0 *a1, uint64_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
