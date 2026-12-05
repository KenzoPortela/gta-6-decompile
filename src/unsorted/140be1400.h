#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140be1400_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[16];
    uint64_t f0x24_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be1400_0) == 44, "");

struct s_140be1400_0;

struct s_140be1400_0 *sub_140be1400(struct s_140be1400_0 *a1);

#ifdef __cplusplus
}
#endif
