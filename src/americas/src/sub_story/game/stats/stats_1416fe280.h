#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1416fe280_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fe280_0) == 28, "");

struct s_1416fe280_0;

struct s_1416fe280_0 *sub_1416fe280(struct s_1416fe280_0 *a1);

#ifdef __cplusplus
}
#endif
