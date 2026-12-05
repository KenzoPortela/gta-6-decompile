#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14113af50_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[19];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113af50_0) == 44, "");

struct s_14113af50_0;

struct s_14113af50_0 *sub_14113af50(struct s_14113af50_0 *a1);

#ifdef __cplusplus
}
#endif
