#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14256d260_16 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint16_t f0x24_16;
    uint8_t f0x26_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14256d260_16) == 39, "");

struct s_14256d260_16;

struct s_14256d260_16 *sub_14256d260(void);

#ifdef __cplusplus
}
#endif
