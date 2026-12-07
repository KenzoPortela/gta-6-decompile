#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140b444f0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b444f0_0) == 85, "");

struct s_140b444f0_0;

struct s_140b444f0_0 *sub_140b444f0(struct s_140b444f0_0 *a1);

#ifdef __cplusplus
}
#endif
