#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142096f50_32 {
    uint8_t _pad_0x0[14548];
    uint32_t f0x38d4_32;
    uint8_t _pad_0x38d8[152];
    uint16_t f0x3970_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142096f50_32) == 14706, "");

int8_t sub_142096f50(void);

#ifdef __cplusplus
}
#endif
