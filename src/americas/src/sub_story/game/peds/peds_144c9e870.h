#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144c9e870_16 {
    uint8_t _pad_0x0[172];
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[4];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c9e870_16) == 184, "");

struct s_144c9e870_16;

struct s_144c9e870_16 *sub_144c9e870(void *a1);

#ifdef __cplusplus
}
#endif
