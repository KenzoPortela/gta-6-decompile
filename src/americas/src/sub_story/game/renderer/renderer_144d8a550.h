#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144d8a550_0 {
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[68];
    uint32_t f0xdc_32;
    uint8_t _pad_0xe0[24];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d8a550_0) == 252, "");

struct s_144d8a550_0;

uint128_t sub_144d8a550(struct s_144d8a550_0 *a1);

#ifdef __cplusplus
}
#endif
