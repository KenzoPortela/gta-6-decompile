#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142dc8030_32 s_140004ce0_1

struct s_142dc8030_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1568];
    uint64_t f0x630_64;
    uint16_t f0x638_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc8030_0) == 1594, "");

struct s_142dc8030_0;

int8_t sub_142dc8030(struct s_142dc8030_0 *a1);

#ifdef __cplusplus
}
#endif
