#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1401e7100_32 {
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[60];
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401e7100_32) == 217, "");

int8_t sub_1401e7100(uint8_t a1);

#ifdef __cplusplus
}
#endif
