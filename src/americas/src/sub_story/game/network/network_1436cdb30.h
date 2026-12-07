#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1436cdb30_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[36];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436cdb30_1) == 72, "");

struct s_1436cdb30_1;

void sub_1436cdb30(uint64_t a1, struct s_1436cdb30_1 *a2);

#ifdef __cplusplus
}
#endif
