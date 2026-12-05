#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140db6880_33 s_1400262f0_0

struct s_140db6880_32 {
    uint8_t _pad_0x0[280];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[4];
    uint64_t f0x120_64;
    uint8_t _pad_0x128[116];
    uint32_t f0x19c_32;
    uint64_t f0x1a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db6880_32) == 424, "");

void *sub_140db6880(uint32_t a1);

#ifdef __cplusplus
}
#endif
