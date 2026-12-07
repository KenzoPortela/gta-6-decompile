#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1424b6ed0_32 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424b6ed0_32) == 48, "");
#define s_1424b6ed0_33 class_146628a10

void sub_1424b6ed0(void);

#ifdef __cplusplus
}
#endif
