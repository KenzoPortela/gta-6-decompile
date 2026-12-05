#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1402251c0_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[52];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402251c0_0) == 68, "");

struct s_1402251c0_0;

int32_t sub_1402251c0(struct s_1402251c0_0 *a1);

#ifdef __cplusplus
}
#endif
