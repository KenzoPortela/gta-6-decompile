#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140b98130_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[48];
    uint64_t f0x88_64;
    uint16_t f0x90_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b98130_0) == 146, "");

struct s_140b98130_0;

uint64_t sub_140b98130(struct s_140b98130_0 *a1);

#ifdef __cplusplus
}
#endif
