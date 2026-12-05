#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140604130_32 {
    uint8_t _pad_0x0[488];
    uint16_t f0x1e8_16;
    uint16_t f0x1ea_16;
    uint8_t _pad_0x1ec[2];
    uint16_t f0x1ee_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140604130_32) == 496, "");

int8_t sub_140604130(void);

#ifdef __cplusplus
}
#endif
