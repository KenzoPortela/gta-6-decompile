#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141825f70_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[34];
    uint64_t f0x24_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141825f70_0) == 44, "");

struct s_141825f70_0;

extern const v256_t g_146182f40;

struct s_141825f70_0 *sub_141825f70(struct s_141825f70_0 *a1);

#ifdef __cplusplus
}
#endif
