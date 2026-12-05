#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140193530_32 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[220];
    uint32_t f0x1dc_32;
    uint8_t _pad_0x1e0[184];
    uint32_t f0x298_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140193530_32) == 668, "");
struct s_140193530_33 {
    uint8_t _pad_0x0[534];
    uint16_t f0x216_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140193530_33) == 536, "");

uint64_t sub_140193530(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
