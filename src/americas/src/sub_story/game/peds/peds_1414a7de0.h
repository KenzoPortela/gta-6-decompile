#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414a7de0_33 s_14046d820_33

struct s_1414a7de0_32 {
    uint8_t _pad_0x0[1176];
    uint64_t f0x498_64;
    uint32_t f0x4a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a7de0_32) == 1188, "");
struct s_1414a7de0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[84];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a7de0_34) == 96, "");

void sub_1414a7de0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
