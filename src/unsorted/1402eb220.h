#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1402eb220_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[60];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402eb220_32) == 74, "");

int8_t sub_1402eb220(uint32_t a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
