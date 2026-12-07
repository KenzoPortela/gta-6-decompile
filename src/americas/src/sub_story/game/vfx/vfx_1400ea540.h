#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400ea540_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[24352];
    uint32_t f0x5f38_32;
    uint8_t _pad_0x5f3c[4];
    uint32_t f0x5f40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ea540_0) == 24388, "");

struct s_1400ea540_0;

int8_t sub_1400ea540(struct s_1400ea540_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
