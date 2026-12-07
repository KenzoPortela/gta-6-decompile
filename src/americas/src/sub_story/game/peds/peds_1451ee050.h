#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451ee050_32 s_1400095a0_32
#define s_1451ee050_34 s_1400095e0_35

struct s_1451ee050_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint16_t f0x20_16;
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451ee050_33) == 36, "");

void *sub_1451ee050(uint64_t a1);

#ifdef __cplusplus
}
#endif
