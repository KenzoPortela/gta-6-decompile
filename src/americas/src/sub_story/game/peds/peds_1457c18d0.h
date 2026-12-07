#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457c18d0_32 s_1401ff050_33

struct s_1457c18d0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[48];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457c18d0_33) == 124, "");

void *sub_1457c18d0(uint32_t a1);

#ifdef __cplusplus
}
#endif
