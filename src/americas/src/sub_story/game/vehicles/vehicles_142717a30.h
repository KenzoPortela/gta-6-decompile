#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142717a30_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint16_t f0x34_16;
    uint8_t f0x36_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142717a30_0) == 55, "");

struct s_142717a30_0;

struct s_142717a30_0 *sub_142717a30(struct s_142717a30_0 *a1);

#ifdef __cplusplus
}
#endif
