#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14404fe60_16 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[64];
    uint16_t f0x44_16;
    uint8_t f0x46_8;
    uint8_t _pad_0x47[1];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14404fe60_16) == 76, "");

struct s_14404fe60_16;

struct s_14404fe60_16 *sub_14404fe60(void);

#ifdef __cplusplus
}
#endif
