#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14080ce30_0 s_1400552e0_1

struct s_14080ce30_32 {
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[56];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[145];
    uint8_t f0x125_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080ce30_32) == 294, "");

struct s_1400552e0_1;

void *sub_14080ce30(struct s_14080ce30_0 *a1);

#ifdef __cplusplus
}
#endif
