#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400b1dd0_33 s_140014c20_0
#define s_1400b1dd0_34 s_140001440_34

struct s_1400b1dd0_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b1dd0_32) == 72, "");

uint64_t sub_1400b1dd0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
