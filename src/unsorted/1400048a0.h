#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400048a0_0 {
    uint8_t _pad_0x0[448];
    uint64_t f0x1c0_64;
    uint8_t _pad_0x1c8[8];
    uint64_t f0x1d0_64;
    uint16_t f0x1d8_16;
    uint8_t _pad_0x1da[6];
    uint64_t f0x1e0_64;
    uint32_t f0x1e8_32;
    uint8_t _pad_0x1ec[20];
    uint64_t f0x200_64;
    uint32_t f0x208_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400048a0_0) == 524, "");

struct s_1400048a0_0;

int32_t sub_1400048a0(struct s_1400048a0_0 *a1);

#ifdef __cplusplus
}
#endif
