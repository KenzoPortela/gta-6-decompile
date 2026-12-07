#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143534110_16 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[192];
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143534110_16) == 200, "");

struct s_143534110_16;

struct s_143534110_16 *sub_143534110(void);

#ifdef __cplusplus
}
#endif
